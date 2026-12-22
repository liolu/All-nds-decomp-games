/* compiler: dsi/1.1 -O4,s */
#include "m2c.h"

s32 func_01ff9220();                                /* extern */
s32 func_01ff98a8();                                /* extern */
M2C_UNK func_01ffa308();                    /* extern */
M2C_UNK func_02050650(); /* extern */
s32 func_02051118();                /* extern */
M2C_UNK func_0206e6e0();                /* extern */
void *func_0206eeb0();  /* extern */
s32 func_0206eef0();                     /* extern */
M2C_UNK func_02080dec(); /* extern */
M2C_UNK func_0208ae74();                            /* extern */
M2C_UNK func_ov000_021fcef0(); /* extern */
extern M2C_UNK data_020e8f38;
extern M2C_UNK data_020e8f4c;
extern void *data_02109ebc;

void func_0208ceb8(void *arg0) {
    s32 temp_r0_2;
    void *temp_r0;

    func_0208ae74();
    M2C_FIELD(arg0, s32 *, 0x28) = 0x52;
    func_02051118(0xFA0, 0x1388);
    func_01ffa308(func_01ff9220(), 0x40400000);
    M2C_FIELD(arg0, s32 *, 0x124) = func_01ff98a8();
    M2C_FIELD(arg0, s32 *, 0x80)  = func_02051118(0, 2);
    func_02080dec(arg0, &data_020e8f38, 3, 0x14, 0x41400000);
    func_0206e6e0(M2C_FIELD(arg0, s32 *, 0), 0x59);
    func_0206e6e0(M2C_FIELD(arg0, s32 *, 0), 0x2C);
    temp_r0 = func_0206eeb0(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 0x2C), M2C_FIELD(arg0, s32 *, 0x30),
                            M2C_FIELD(arg0, s32 *, 0x20), 0xDB, -1);
    func_02050650(temp_r0, &data_020e8f4c, 3, 0x14, 0x41400000);
    M2C_FIELD(temp_r0, s8 *, 0x172) = 0;
    M2C_FIELD(arg0, s32 *, 0x14C)   = func_0206eef0(M2C_FIELD(arg0, s32 *, 0), temp_r0);
    temp_r0_2                       = M2C_FIELD(data_02109ebc, s32 *, 0x560);
    if (temp_r0_2 == 0) {
        return;
    }
    func_ov000_021fcef0(temp_r0_2, 0xF, 0);
}
