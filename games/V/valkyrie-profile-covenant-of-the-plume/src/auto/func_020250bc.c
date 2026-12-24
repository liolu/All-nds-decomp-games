/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef volatile u16 vu16; // volatile: hardware registers

typedef struct Allocator {
    int unk_00;
    int unk_04;
} Allocator;

void func_02024d50(Allocator *alloc);
void func_02024d94(Allocator *alloc);
extern Allocator data_02093fd0[];
extern vu16 *const data_020940f8[];

void func_020250bc(int bg, int size, int wrap, int screenBase, int charBase) {
    if (bg <= 3) {
        func_02024d50(&data_02093fd0[bg - 2]);
    } else {
        func_02024d94(&data_02093fd0[bg - 6]);
    }
    *data_020940f8[bg] =
        (*data_020940f8[bg] & 0x43) | (u16) ((size << 14) | (screenBase << 8) | (charBase << 2) | (wrap << 13));
}
