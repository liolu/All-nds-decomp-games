/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008ec4();   /* extern */
extern M2C_UNK data_02178a30;
extern M2C_UNK data_ov118_0223cef8;
extern M2C_UNK data_ov118_0223cf18;
extern M2C_UNK data_ov118_0223cf38;
extern M2C_UNK data_ov118_0223cf58;
extern M2C_UNK data_ov118_0223cf80;
extern M2C_UNK data_ov118_0223cfa8;

void func_ov118_0223c0e4(void *arg0) {
    u32 temp_r0;

    temp_r0 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x9AC), u32 *, 8);
    switch (temp_r0) {
        case 1:
            func_02008ec4(&data_02178a30, 1, &data_ov118_0223cef8);
            return;
        case 2:
            func_02008ec4(&data_02178a30, 1, &data_ov118_0223cf18);
            return;
        case 0:
            func_02008ec4(&data_02178a30, 1, &data_ov118_0223cf38);
            return;
        case 3:
            func_02008ec4(&data_02178a30, 1, &data_ov118_0223cf58);
            return;
        case 4:
            func_02008ec4(&data_02178a30, 1, &data_ov118_0223cf80);
            return;
        case 5:
            func_02008ec4(&data_02178a30, 1, &data_ov118_0223cfa8);
        /* fallthrough */
        default:
            return;
    }
}
