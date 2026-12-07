#ifndef PQSEAL_INTERNAL_H
#define PQSEAL_INTERNAL_H

#include <stdarg.h>
#include <stddef.h>
#include <stdint.h>
#include <stdio.h>

void pq_set_error(const char *fmt, ...);
void pq_put_u32(unsigned char *p, uint32_t v);
void pq_put_u64(unsigned char *p, uint64_t v);
uint32_t pq_get_u32(const unsigned char *p);
uint64_t pq_get_u64(const unsigned char *p);

int pq_read_small_file(const char *path, unsigned char **data, size_t *length, size_t maximum);
int pq_write_atomic(const char *path, const unsigned char *data, size_t length, unsigned mode);

typedef struct {
    FILE *file;
    char *temporary;
    const char *target;
} pq_output;

int pq_output_open(pq_output *out, const char *target);
int pq_output_publish(pq_output *out);
void pq_output_abort(pq_output *out);

#endif
