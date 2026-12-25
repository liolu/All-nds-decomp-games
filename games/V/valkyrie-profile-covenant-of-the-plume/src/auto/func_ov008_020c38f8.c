/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Header {
    /* 0x00 */ char magic[4];
    /* 0x04 */ int size;
    /* 0x08 */ u32 packedSize;
    /* 0x0C */ int unk_0C;
} Header;

typedef struct Unpacker {
    /* 0x00 */ u32 size;
    /* 0x04 */ u8 *data;
    /* 0x08 */ Header *header;
} Unpacker;

extern const char data_ov008_020d3280[];

int func_020101f4(const void *a, const void *b, int size);
void *func_0204e3a0(int size);
void func_0204e454(void *mem);

/* Run length decoder: pairs of count and value. */
int func_ov008_020c38f8(Unpacker *self, u8 *src) {
    int size;
    u32 pos;
    u8 *dst;

    {
        u8 b0;
        u8 b1;
        u32 n       = 8;
        const u8 *s = src;
        u8 *hdr     = (u8 *) self->header;

        do {
            b0 = s[0];
            b1 = s[1];
            s += 2;
            n--;
            hdr[0] = b0;
            hdr[1] = b1;
            hdr += 2;
        } while (n != 0);
    }
    size = self->header->size;
    if (func_020101f4(self->header, data_ov008_020d3280, 4) != 0) {
        return 0;
    }
    if (self->data != NULL) {
        func_0204e454(self->data);
        self->data = NULL;
    }
    dst = self->data = func_0204e3a0(size + 0x10);
    self->size       = 0;
    src += 0x10;
    for (pos = 0x10; pos < self->header->packedSize;) {
        u8 count = src[0];
        u8 value = src[1];
        u8 i;

        src += 2;
        pos += 2;
        for (i = 0; i < count; i++) {
            if (self->size > 0x47E6) {
                return 0;
            }
            *dst++ = value;
            self->size++;
        }
    }
    if (self->size != 0x47E6) {
        return 0;
    }
    return 1;
}
