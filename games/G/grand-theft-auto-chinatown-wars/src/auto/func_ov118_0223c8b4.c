/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02005280();                   /* extern */
u32 func_020b7710();                       /* extern */
extern M2C_UNK data_021ec8b0;
extern M2C_UNK data_ov118_0223cfd0;
extern M2C_UNK data_ov118_0223cfd8;
extern M2C_UNK data_ov118_0223cfe0;
extern M2C_UNK data_ov118_0223cfe8;
extern M2C_UNK data_ov118_0223cff0;
extern M2C_UNK data_ov118_0223cff8;
extern M2C_UNK data_ov118_0223d000;
extern M2C_UNK data_ov118_0223d008;
extern M2C_UNK data_ov118_0223d010;
extern M2C_UNK data_ov118_0223d018;

void func_ov118_0223c8b4(void *arg0) {
    s32 var_r0;
    s32 var_r1;
    u32 temp_r0;

    var_r1 = -1;
    var_r0 = 0;
    do {
        if ((var_r0 + 0x38A) == *M2C_FIELD(arg0, s32 **, 0x9AC)) {
            var_r1 = var_r0;
        }
        var_r0 += 1;
    } while (var_r0 < 0x51);
    if (var_r1 != -1) {
        M2C_FIELD(arg0, u32 *, 0xA04) = func_020b7710(&data_021ec8b0);
        temp_r0                       = M2C_FIELD(arg0, u32 *, 0xA04);
        switch (temp_r0) {
            case 0:
                func_02005280(&data_ov118_0223cfd0);
                return;
            case 1:
                func_02005280(&data_ov118_0223cfd8);
                return;
            case 2:
                func_02005280(&data_ov118_0223cfe0);
                return;
            case 3:
                func_02005280(&data_ov118_0223cfe8);
                return;
            case 4:
                func_02005280(&data_ov118_0223cff0);
                return;
            case 5:
                func_02005280(&data_ov118_0223cff8);
                return;
            case 6:
                func_02005280(&data_ov118_0223d000);
                return;
            case 7:
                func_02005280(&data_ov118_0223d008);
                return;
            case 8:
                func_02005280(&data_ov118_0223d010);
                return;
            default:
                func_02005280(&data_ov118_0223d018);
                break;
        }
    }
}
