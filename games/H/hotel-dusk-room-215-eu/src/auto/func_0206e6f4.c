#include "m2c.h"

M2C_UNK func_0204cefc(); /* extern */
M2C_UNK func_0204d58c();                   /* extern */
M2C_UNK func_0204d99c();                   /* extern */
M2C_UNK func_0204e038(); /* extern */
M2C_UNK func_02050b04(); /* extern */
M2C_UNK func_0206e844();    /* extern */
M2C_UNK func_0206e880();             /* extern */
M2C_UNK func_0206e9a8();           /* extern */
M2C_UNK *func_0206e9b8();                           /* extern */
s32 func_020b6f28();                       /* extern */
extern M2C_UNK data_02102d5c;
extern M2C_UNK data_02103e78;
extern M2C_UNK data_02103fc4;

void func_0206e6f4(void *arg0) {
    M2C_UNK *temp_r0;

    temp_r0                            = func_0206e9b8();
    M2C_FIELD(arg0, M2C_UNK **, 0x2AC) = temp_r0;
    if (temp_r0 == NULL) {
        M2C_FIELD(arg0, M2C_UNK **, 0x2AC) = &data_02102d5c;
        if (&data_02102d5c == NULL) {
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x2B0) = 1;
        func_0204d99c(M2C_FIELD(arg0, M2C_UNK **, 0x2AC));
        func_0204d58c(M2C_FIELD(arg0, M2C_UNK **, 0x2AC));
        func_0204cefc(M2C_FIELD(arg0, M2C_UNK **, 0x2AC), &data_02103fc4, func_020b6f28(&data_02103e78), 0xFF);
        func_02050b04(M2C_FIELD(arg0, M2C_UNK **, 0x2AC), 1, 0, 1);
        func_0204e038(M2C_FIELD(arg0, M2C_UNK **, 0x2AC), 1, 1);
        func_0206e9a8(arg0, M2C_FIELD(arg0, M2C_UNK **, 0x2AC));
        func_0206e844(arg0, 1, 0x23);
        func_0206e880(arg0, 0);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x2B0) = 2;
}
