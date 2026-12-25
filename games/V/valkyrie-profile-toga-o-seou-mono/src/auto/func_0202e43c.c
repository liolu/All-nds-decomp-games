/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Column {
    int type;      // 0x00
    int unk_04;    // 0x04
    u8 hasDefault; // 0x08
    u8 inRow;      // 0x09
    u16 offset;    // 0x0A
    int unk_0C;    // 0x0C
    union {
        u8 asU8;
        u16 asU16;
        u32 asU32;
        s64 asS64;
    } value; // 0x10
} Column;

typedef struct Table {
    u8 unk_00[0x14];
    u8 *rows; // 0x14
    u8 unk_18[6];
    u16 rowSize;     // 0x1E
    u32 rowCount;    // 0x20
    Column *columns; // 0x24
} Table;

static inline u32 ReadU16(const u8 *p) {
    return (p[0] << 8) | p[1];
}

static inline u32 ReadU32(const u8 *p) {
    return (p[0] << 24) | (p[1] << 16) | (p[2] << 8) | p[3];
}

u16 func_0202e43c(Table *self, u32 row, int index) {
    Column *column = &self->columns[index];
    if (column->inRow != 0 && row < self->rowCount) {
        u8 *p = self->rows + self->rowSize * row + column->offset;
        switch (column->type) {
            case 0:
            case 1:
                return p[0];
            case 2:
            case 3:
                return ReadU16(p);
            case 4:
            case 5:
                return ReadU32(p);
        }
        return 0;
    }
    if (column->hasDefault != 0) {
        switch (column->type) {
            case 0:
            case 1:
                return column->value.asU8;
            case 2:
            case 3:
                return column->value.asU16;
            case 4:
            case 5:
                return column->value.asU32;
        }
        return 0;
    }
    return 0;
}
