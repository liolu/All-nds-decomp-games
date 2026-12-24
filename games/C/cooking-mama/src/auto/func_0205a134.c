/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

typedef struct {
    s32 w[7];
} Copy28;

void func_0202c490();
void func_0202c3c4();
s32 func_020197fc();
void func_0202e4c4();
void func_02038554();
extern M2C_UNK data_02083ef0;

void func_0205a134(void) {
    s32 sp0[7];
    s32 var_r0;
    s8 temp_r3;

    *(Copy28 *) sp0 = *(Copy28 *) &data_02083ef0;
    func_0202c490();
    func_0202c3c4();
    if ((s32) M2C_FIELD((void *) func_020197fc(), s16 *, 0x14) >= 4) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    temp_r3                                          = var_r0 + 0x30;
    M2C_FIELD(M2C_FIELD(sp0, s32 *, 4), s8 *, 0x17)  = temp_r3;
    M2C_FIELD(M2C_FIELD(sp0, s32 *, 8), s8 *, 0x17)  = temp_r3;
    M2C_FIELD(M2C_FIELD(sp0, s32 *, 12), s8 *, 0x17) = temp_r3;
    func_0202e4c4(sp0, 0);
    func_02038554();
    *(s32 *) 0x04000000 = (*(s32 *) 0x04000000 & ~0x1F00) | 0x1900;
    *(u16 *) 0x04000304 &= ~0x8000;
}
