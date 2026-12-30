#include "m2c.h"

M2C_UNK func_0204c744(); /* extern */
M2C_UNK func_0204cdc0();                   /* extern */
M2C_UNK func_0204d1d0();                   /* extern */
M2C_UNK func_0204d850(); /* extern */
M2C_UNK func_020502d8(); /* extern */
M2C_UNK func_0206daa8();    /* extern */
M2C_UNK func_0206dae4();             /* extern */
M2C_UNK func_0206dc0c();           /* extern */
M2C_UNK *func_0206dc1c();                           /* extern */
s32 func_020b5248();                       /* extern */
extern M2C_UNK data_020ffd7c;
extern M2C_UNK data_02100e98;
extern M2C_UNK data_02100fe4;

void func_0206d958(void *arg0) {
    M2C_UNK *temp_r0;

    temp_r0                            = func_0206dc1c();
    M2C_FIELD(arg0, M2C_UNK **, 0x2AC) = temp_r0;
    if (temp_r0 == NULL) {
        M2C_FIELD(arg0, M2C_UNK **, 0x2AC) = &data_020ffd7c;
        if (&data_020ffd7c == NULL) {
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x2B0) = 1;
        func_0204d1d0(M2C_FIELD(arg0, M2C_UNK **, 0x2AC));
        func_0204cdc0(M2C_FIELD(arg0, M2C_UNK **, 0x2AC));
        func_0204c744(M2C_FIELD(arg0, M2C_UNK **, 0x2AC), &data_02100fe4, func_020b5248(&data_02100e98), 0xFF);
        func_020502d8(M2C_FIELD(arg0, M2C_UNK **, 0x2AC), 1, 0, 1);
        func_0204d850(M2C_FIELD(arg0, M2C_UNK **, 0x2AC), 1, 1);
        func_0206dc0c(arg0, M2C_FIELD(arg0, M2C_UNK **, 0x2AC));
        func_0206daa8(arg0, 1, 0x23);
        func_0206dae4(arg0, 0);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x2B0) = 2;
}
