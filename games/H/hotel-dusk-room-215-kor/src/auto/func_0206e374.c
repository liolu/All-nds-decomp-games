#include "m2c.h"

M2C_UNK func_0204cb90(); /* extern */
M2C_UNK func_0204d220();                   /* extern */
M2C_UNK func_0204d630();                   /* extern */
M2C_UNK func_0204dccc(); /* extern */
M2C_UNK func_020507a0(); /* extern */
M2C_UNK func_0206e4c4();    /* extern */
M2C_UNK func_0206e500();             /* extern */
M2C_UNK func_0206e628();           /* extern */
M2C_UNK *func_0206e638();                           /* extern */
s32 func_020b66d8();                       /* extern */
extern M2C_UNK data_020ffcc0;
extern M2C_UNK data_02100ddc;
extern M2C_UNK data_02100f28;

void func_0206e374(void *arg0) {
    M2C_UNK *temp_r0;

    temp_r0                            = func_0206e638();
    M2C_FIELD(arg0, M2C_UNK **, 0x2AC) = temp_r0;
    if (temp_r0 == NULL) {
        M2C_FIELD(arg0, M2C_UNK **, 0x2AC) = &data_020ffcc0;
        if (&data_020ffcc0 == NULL) {
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x2B0) = 1;
        func_0204d630(M2C_FIELD(arg0, M2C_UNK **, 0x2AC));
        func_0204d220(M2C_FIELD(arg0, M2C_UNK **, 0x2AC));
        func_0204cb90(M2C_FIELD(arg0, M2C_UNK **, 0x2AC), &data_02100f28, func_020b66d8(&data_02100ddc), 0xFF);
        func_020507a0(M2C_FIELD(arg0, M2C_UNK **, 0x2AC), 1, 0, 1);
        func_0204dccc(M2C_FIELD(arg0, M2C_UNK **, 0x2AC), 1, 1);
        func_0206e628(arg0, M2C_FIELD(arg0, M2C_UNK **, 0x2AC));
        func_0206e4c4(arg0, 1, 0x23);
        func_0206e500(arg0, 0);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x2B0) = 2;
}
