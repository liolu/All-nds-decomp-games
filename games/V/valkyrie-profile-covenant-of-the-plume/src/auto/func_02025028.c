/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef volatile u16 vu16; // volatile: hardware registers

typedef struct Allocator {
    int unk_00;
    int unk_04;
} Allocator;

u16 func_0200286c(void);
void func_02024d50(Allocator *alloc);
void func_02024d94(Allocator *alloc);
extern Allocator data_02094028[];
extern vu16 *const data_020940f8[];

void func_02025028(int bg, int size, int color, int screenBase, int charBase) {
    int extended;
    int layer = bg & 3;
    extended  = 0;
    if (bg <= 3) {
        int banks = func_0200286c();
        if (banks != 0x20 && banks != 0x10 && banks != 0x60) {
            extended = 1;
        }
        func_02024d50(&data_02094028[layer]);
    } else {
        func_02024d94(&data_02094028[layer]);
    }
    *data_020940f8[bg] = (*data_020940f8[bg] & 0x43) |
                         (u16) ((size << 14) | (screenBase << 8) | (charBase << 2) | (extended << 13) | (color << 7));
}
