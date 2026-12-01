typedef unsigned int u32;

typedef struct StringBuf {
    char *buf;
    u32 size;
    u32 pos;
} StringBuf;

extern void *memcpy(void *dst, const void *src, u32 n);

int __StringWrite(StringBuf *s, const void *data, u32 len) {
    u32 pos = s->pos;
    u32 n   = len;
    u32 cap = s->size;
    if (pos + n > cap) {
        n = cap - pos;
    }
    memcpy(s->buf + pos, data, n);
    s->pos = s->pos + n;
    return 1;
}
