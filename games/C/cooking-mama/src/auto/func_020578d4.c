/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

typedef struct {
    s32 w[21];
} Copy84;

void func_0202c490();
void func_0202c3c4();
s32 func_020197fc();
void func_0202e4c4();
void func_02019338();
void func_02038554();
extern M2C_UNK data_02083d6c;

void func_020578d4(void) {
    s32 sp0[7];
    s32 sp1C[7];
    s32 sp38[8];

    *(Copy84 *) sp0 = *(Copy84 *) &data_02083d6c;
    func_0202c490();
    func_0202c3c4();
    if (M2C_FIELD((void *) func_020197fc(), s16 *, 0x14) == 3) {
        func_0202e4c4(sp38, 0);
        *(s32 *) 0x04000000 = (*(s32 *) 0x04000000 & ~0x1F00) | 0x1900;
    } else {
        func_02019338(sp0);
        func_02019338(sp1C);
        func_0202e4c4(sp0, 0);
        func_0202e4c4(sp1C, 0);
        *(M2C_UNK *) 0x04000000 = (s32) ((*(M2C_UNK *) 0x04000000 & ~0x1F00) | 0x1D00);
    }
    func_02038554();
    *(u16 *) 0x04000304 &= ~0x8000;
}
