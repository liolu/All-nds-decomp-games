/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

typedef struct {
    s32 w[21];
} Copy84;

s32 func_020197fc();
void func_02019338();
void func_0202e4c4();
void func_0202274c();
extern M2C_UNK data_02080cd0;

void func_0201de94(void) {
    s32 sp0[7];
    s32 sp1C[7];
    s32 sp38[8];

    *(Copy84 *) sp0 = *(Copy84 *) &data_02080cd0;
    if (M2C_FIELD((void *) func_020197fc(), s16 *, 0x16) == 1) {
        func_02019338(sp0);
        func_0202e4c4(sp0, 0);
    } else {
        func_0202274c(sp1C, M2C_FIELD((void *) func_020197fc(), s32 *, 4));
        func_0202e4c4(sp1C, 0);
    }
    *(s16 *) 0x05000000 = 0x7FDC;
    func_0202e4c4(sp38, 0);
}
