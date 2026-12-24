#include "m2c.h"

M2C_UNK func_0204c294(); /* extern */
M2C_UNK func_0204c924();                   /* extern */
M2C_UNK func_0204cd34();                   /* extern */
M2C_UNK func_0204d3d0(); /* extern */
M2C_UNK func_0204fe58(); /* extern */
M2C_UNK func_0206d62c();    /* extern */
M2C_UNK func_0206d668();             /* extern */
M2C_UNK func_0206d790();           /* extern */
M2C_UNK *func_0206d7a0();                           /* extern */
s32 func_020b4f34();                       /* extern */
extern M2C_UNK data_020ff87c;
extern M2C_UNK data_02100998;
extern M2C_UNK data_02100ae4;

void func_0206d4dc(void *arg0) {
    M2C_UNK *temp_r0;

    temp_r0                            = func_0206d7a0();
    M2C_FIELD(arg0, M2C_UNK **, 0x2AC) = temp_r0;
    if (temp_r0 == NULL) {
        M2C_FIELD(arg0, M2C_UNK **, 0x2AC) = &data_020ff87c;
        if (&data_020ff87c == NULL) {
            return;
        }
        M2C_FIELD(arg0, s32 *, 0x2B0) = 1;
        func_0204cd34(M2C_FIELD(arg0, M2C_UNK **, 0x2AC));
        func_0204c924(M2C_FIELD(arg0, M2C_UNK **, 0x2AC));
        func_0204c294(M2C_FIELD(arg0, M2C_UNK **, 0x2AC), &data_02100ae4, func_020b4f34(&data_02100998), 0xFF);
        func_0204fe58(M2C_FIELD(arg0, M2C_UNK **, 0x2AC), 1, 0, 1);
        func_0204d3d0(M2C_FIELD(arg0, M2C_UNK **, 0x2AC), 1, 1);
        func_0206d790(arg0, M2C_FIELD(arg0, M2C_UNK **, 0x2AC));
        func_0206d62c(arg0, 1, 0x23);
        func_0206d668(arg0, 0);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x2B0) = 2;
}
