/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Table {
    u8 unk_00[0x0C];
    u8 *strings; // 0x0C
    u8 *data;    // 0x10
} Table;

typedef struct Block {
    u8 *data;
    u32 size;
} Block;

// All members sit at offset 4: 64-bit values are kept as two words.
typedef struct Value {
    u8 type; // 0x00
    union {
        u8 u8;
        u16 u16;
        u32 u32;
        struct {
            u32 lo;
            u32 hi;
        } words;
        u8 *string;
        Block block;
    } as; // 0x04
} Value;

enum {
    VALUE_U8,
    VALUE_S8,
    VALUE_U16,
    VALUE_S16,
    VALUE_U32,
    VALUE_S32,
    VALUE_U64,
    VALUE_S64,
    VALUE_F32,
    VALUE_F64,
    VALUE_STRING,
    VALUE_BLOCK
};

static inline u16 ReadU16(const u8 *p) {
    return (p[0] << 8) | p[1];
}

static inline u32 ReadU32(const u8 *p) {
    return ((u32) p[0] << 24) | ((u32) p[1] << 16) | ((u32) p[2] << 8) | p[3];
}

static inline u64 ReadU64(const u8 *p) {
    return ((u64) p[0] << 56) | ((u64) p[1] << 48) | ((u64) p[2] << 40) | ((u64) p[3] << 32) | ((u64) p[4] << 24) |
           ((u64) p[5] << 16) | ((u64) p[6] << 8) | (u64) p[7];
}

static inline f32 ReadF32(const u8 *p) {
    u32 bits = ReadU32(p);
    return *(f32 *) &bits;
}

static inline f64 ReadF64(const u8 *p) {
    u64 bits = ReadU64(p);
    return *(f64 *) &bits;
}

static inline void ReadString(const Table *self, const u8 *p, Value *out) {
    u32 offset = ReadU32(p);
    if (offset == 0) {
        out->as.string = NULL;
    } else {
        out->as.string = self->strings + offset;
    }
}

void func_0202e818(Table *self, const u8 *p, u8 type, Value *out) {
    out->type = type;
    switch (type) {
        case VALUE_U8:
            out->as.u8 = p[0];
            break;
        case VALUE_S8:
            out->as.u8 = p[0];
            break;
        case VALUE_U16:
            out->as.u16 = ReadU16(p);
            break;
        case VALUE_S16:
            out->as.u16 = ReadU16(p);
            break;
        case VALUE_U32:
            out->as.u32 = ReadU32(p);
            break;
        case VALUE_S32:
            out->as.u32 = ReadU32(p);
            break;
        case VALUE_U64:
            *(u64 *) &out->as = ReadU64(p);
            break;
        case VALUE_S64:
            *(s64 *) &out->as = ReadU64(p);
            break;
        case VALUE_F32:
            *(f32 *) &out->as = ReadF32(p);
            break;
        case VALUE_F64:
            *(f64 *) &out->as = ReadF64(p);
            break;
        case VALUE_STRING:
            ReadString(self, p, out);
            break;
        case VALUE_BLOCK:
            out->as.block.data = self->data + ReadU32(p);
            out->as.block.size = ReadU32(p + 4);
            break;
    }
}
