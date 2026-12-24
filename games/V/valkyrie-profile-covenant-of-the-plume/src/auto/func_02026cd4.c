/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern void func_02007164(u32 value, void *dst, u32 size);

static inline u32 LowMask(int left, u32 right) {
    u32 mask = 0xFFFFFFFFU >> left;
    return (u32) right < 0x20 ? mask << left : (mask << (left + (right - 0x20))) >> (right - 0x20);
}

static inline u32 HighMask(u32 left, u32 right) {
    u32 mask = 0xFFFFFFFFU << right;
    if ((u32) left < 0x20) {
        return mask >> right;
    } else {
        u32 shift = left - 0x20;
        return (mask >> (shift + right)) << shift;
    }
}

void func_02026cd4(u8 *cell, int x, int y, int width, int height, u32 color, int depth) {
    if (width == 8 && height == 8) {
        func_02007164(color, cell, depth * 8);
        return;
    }
    if (depth == 4) {
        u32 bits;
        u32 right;
        u32 *row;
        u32 left;
        u32 mask;
        u32 *end;

        left  = x * 4;
        right = 0x20 - (left + width * 4);
        mask  = 0xFFFFFFFF;
        mask >>= left;
        mask <<= right + x * 4;
        mask >>= right;
        row  = (u32 *) cell + y;
        end  = row + height;
        bits = color & mask;
        mask = ~mask;
        for (; row < end; row++) {
            *row = bits | (*row & mask);
        }
    } else {

        u32 low;
        u32 lowBits;
        u32 highBits;
        u32 high;
        u32 *row;
        u32 left;
        u32 right;

        u32 *end;

        left  = x * 8;
        right = 0x40 - (left + width * 8);
        low   = 0xFFFFFFFFU >> left;
        if ((u32) right < 0x20) {
            low = low << left;
        } else {
            int shift = right - 0x20;
            low       = (u32) (low << (left + shift)) >> shift;
        }
        high     = HighMask(left, right);
        row      = (u32 *) cell + y * 2;
        end      = row + height * 2;
        lowBits  = color & low;
        highBits = color & high;
        low      = ~low;
        high     = ~high;
        for (; row < end; row += 2) {
            row[0] = lowBits | (row[0] & low);
            row[1] = highBits | (row[1] & high);
        }
    }
}
