/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020accf8();                      /* extern */
M2C_UNK func_020acd88();    /* extern */
M2C_UNK func_020acee0();            /* extern */
M2C_UNK func_020d4e48();                    /* extern */
M2C_UNK func_020d4e5c();                /* extern */
M2C_UNK func_020d4f20();                /* extern */
s32 func_020d7540();               /* extern */
s32 func_020d7704();                         /* extern */
s32 func_020d92b0();                  /* extern */
extern M2C_UNK data_02115aac;
extern M2C_UNK data_02115ad8;
extern M2C_UNK data_02139d3c;

void func_020acbb4(void *arg0, M2C_UNK arg1) {
    M2C_UNK var_r0;
    M2C_UNK var_r0_2;
    M2C_UNK var_r0_3;
    s32 temp_r6;
    s32 temp_r6_2;

    temp_r6 = func_020d92b0(M2C_FIELD(&data_02139d3c, s32 *, 0x18), &data_02115aac);
    if (M2C_FIELD(arg0, s32 *, 0x674) & 1) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    M2C_FIELD(arg0, s32 *, 8) = func_020d7540(func_020d7704(var_r0), temp_r6, 1);
    func_020d4e5c(M2C_FIELD(arg0, s32 *, 8), arg1);
    if (M2C_FIELD(arg0, s32 *, 0x674) & 1) {
        var_r0_2 = 1;
    } else {
        var_r0_2 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0xC) = func_020d7540(func_020d7704(var_r0_2), temp_r6, 1);
    func_020d4e5c(M2C_FIELD(arg0, s32 *, 0xC), arg1);
    func_020d4f20(M2C_FIELD(arg0, s32 *, 0xC), 1);
    temp_r6_2 = func_020d92b0(M2C_FIELD(&data_02139d3c, s32 *, 0x18), &data_02115ad8);
    if (M2C_FIELD(arg0, s32 *, 0x674) & 1) {
        var_r0_3 = 1;
    } else {
        var_r0_3 = 0;
    }
    M2C_FIELD(arg0, s32 *, 4) = func_020d7540(func_020d7704(var_r0_3), temp_r6_2, 1);
    func_020d4e5c(M2C_FIELD(arg0, s32 *, 4), arg1);
    func_020acd88(arg0, 0, 0);
    func_020accf8(arg0);
    if (M2C_FIELD(arg0, s16 *, 0x660) != -1) {
        func_020d4e48(M2C_FIELD(arg0, s32 *, 4));
        func_020d4e48(M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s16 *, 0x660));
        func_020d4e48(M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, s16 *, 0x660));
    }
    func_020acee0(arg0, M2C_FIELD(arg0, s32 *, 0x650), M2C_FIELD(arg0, s32 *, 0x654));
}
