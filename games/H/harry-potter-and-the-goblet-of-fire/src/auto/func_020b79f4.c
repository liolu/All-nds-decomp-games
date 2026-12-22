/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0203f498();           /* extern */
s32 func_0203f860();                          /* extern */
M2C_UNK func_0206ccb4();                    /* extern */
extern M2C_UNK data_020d68a0;
extern M2C_UNK data_020d68a4;
extern M2C_UNK data_020d68b0;
extern M2C_UNK data_020d68bc;
extern M2C_UNK data_020d68c8;
extern M2C_UNK data_020d68d0;
extern M2C_UNK data_020d68dc;
extern M2C_UNK data_020d68f0;
extern M2C_UNK data_020d68f8;
extern M2C_UNK data_020d6904;
extern M2C_UNK data_020d690c;
extern M2C_UNK data_020d6910;
extern M2C_UNK data_020d6914;
extern M2C_UNK data_020d691c;

void func_020b79f4(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    func_0203f498(arg0 + 0x1C0, &data_020d6910);
    func_0203f498(arg0 + 0x1FC, &data_020d68b0);
    if (func_0203f860(arg0 + 0x218) == 1) {
        func_0206ccb4(1, arg0 + 0x130);
        func_0206ccb4(0, arg0 + 0x140);
    } else {
        func_0206ccb4(1, arg0 + 0x140);
        func_0206ccb4(0, arg0 + 0x130);
    }
    if (M2C_FIELD(arg0, s32 *, 0x23C) == 1) {
        temp_r0 = func_0203f860(arg0 + 0x224);
        switch (temp_r0) {                          /* switch 1; irregular */
            case 0:                                     /* switch 1 */
                func_0203f498(arg0 + 0x1D8, &data_020d68a0);
                func_0203f498(arg0 + 0x1E4, &data_020d691c);
                return;
            case 1:                                     /* switch 1 */
                func_0203f498(arg0 + 0x1D8, &data_020d68d0);
                func_0203f498(arg0 + 0x1E4, &data_020d68a4);
                return;
            case 2:                                     /* switch 1 */
                func_0203f498(arg0 + 0x1D8, &data_020d68bc);
                func_0203f498(arg0 + 0x1E4, &data_020d68f0);
                return;
        }
    } else {
        temp_r0_2 = func_0203f860(arg0 + 0x224);
        switch (temp_r0_2) {                        /* switch 2; irregular */
            case 0:                                     /* switch 2 */
                func_0203f498(arg0 + 0x1D8, &data_020d68f8);
                func_0203f498(arg0 + 0x1E4, &data_020d68c8);
                return;
            case 1:                                     /* switch 2 */
                func_0203f498(arg0 + 0x1D8, &data_020d690c);
                func_0203f498(arg0 + 0x1E4, &data_020d68dc);
                return;
            case 2:                                     /* switch 2 */
                func_0203f498(arg0 + 0x1D8, &data_020d6914);
                func_0203f498(arg0 + 0x1E4, &data_020d6904);
                return;
        }
    }
}
