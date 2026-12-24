/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

typedef struct {
    s32 w[21];
} Copy84;

s32 func_0202f368();
void func_0202c490();
void func_0202c3c4();
void func_0202e4c4();
void func_02038554();
void func_0202e404();
M2C_UNK func_0200472c();     /* extern */
extern M2C_UNK data_02083590;
extern M2C_UNK data_020ba858;
extern M2C_UNK data_020ba868;
extern M2C_UNK data_020ba878;
extern M2C_UNK data_020ba888;
extern s32 data_021102c8;

void func_0204f588(void) {
    s32 temp_r4;
    M2C_UNK var_r5;
    s32 sp4[7];
    s32 sp20[7];
    s32 sp3C[8];

    temp_r4         = func_0202f368();
    *(Copy84 *) sp4 = *(Copy84 *) &data_02083590;
    if (M2C_FIELD(temp_r4, s16 *, 0x30) == 0) {
        var_r5 = 2;
    } else {
        var_r5 = 0;
    }
    func_0200472c(M2C_FIELD(sp4, s32 *, 4) + 0x12, &data_020ba858, var_r5);
    func_0200472c(M2C_FIELD(sp4, s32 *, 8) + 0x12, &data_020ba868, var_r5);
    func_0200472c(M2C_FIELD(sp4, s32 *, 12) + 0x12, &data_020ba878, var_r5);
    func_0202c490();
    func_0202c3c4();
    if (data_021102c8 != 0xB) {
        func_0202e4c4(sp4, 0);
    } else {
        func_0202e4c4(sp3C, 0);
    }
    if ((M2C_FIELD(temp_r4, s16 *, 0x30) == 0) || (data_021102c8 == 0xB)) {
        func_0202e4c4(sp20, 0);
    }
    func_02038554();
    func_0202e404(0, 1, 5, 8, &data_020ba888);
    if ((M2C_FIELD(temp_r4, s16 *, 0x30) == 0) || (data_021102c8 == 0xB)) {
        *(M2C_UNK *) 0x04000000 = (s32) ((*(M2C_UNK *) 0x04000000 & ~0x1F00) | 0x1D00);
    } else {
        *(s32 *) 0x04000000 = (*(s32 *) 0x04000000 & ~0x1F00) | 0x1900;
    }
    *(u16 *) 0x04000304 &= ~0x8000;
}
