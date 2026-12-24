/* compiler: 1.2/sp2p3 -nointerworking */
#include "m2c.h"

s32 func_0202f368();
void func_02039cfc();
void func_02039ad4();
extern M2C_UNK data_020b6648;
extern s32 data_0210cc20;
extern void *data_0210cc24;
extern M2C_UNK func_02039d00;

void func_02039e84(void) {
    void *temp_r0;

    temp_r0                         = (void *) func_0202f368();
    M2C_FIELD(temp_r0, s32 *, 0x24) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x28) = 0;
    M2C_FIELD(temp_r0, s16 *, 0x34) = 0;
    M2C_FIELD(temp_r0, s32 *, 0x2C) = 0;
    data_0210cc24 =
        (s8 *) &data_020b6648 + (M2C_FIELD((data_0210cc20 + (M2C_FIELD(temp_r0, s32 *, 0x30) * 2)), s16 *, 4) * 0x54);
    func_02039cfc();
    func_02039ad4();
    M2C_FIELD(temp_r0, M2C_UNK **, 0) = &func_02039d00;
}
