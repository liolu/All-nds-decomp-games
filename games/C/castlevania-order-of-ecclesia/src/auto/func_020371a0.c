#include "m2c.h"

M2C_UNK func_01ff8670();                            /* extern */
M2C_UNK func_0202d918();                     /* extern */
M2C_UNK func_0202d97c();                     /* extern */
s32 func_0202d9b0();                                /* extern */
M2C_UNK func_020346e4();                            /* extern */
M2C_UNK func_02035024();                     /* extern */
s32 func_020372d8();                       /* extern */
M2C_UNK func_02037f08();            /* extern */
s32 func_02044810();                       /* extern */
M2C_UNK func_02045264();                            /* extern */
s32 func_02045370();                                /* extern */
M2C_UNK func_02045910();                            /* extern */
s32 func_02045a58();                                /* extern */
M2C_UNK func_02046130();                            /* extern */
M2C_UNK func_0208a1dc(); /* extern */
M2C_UNK func_0209da2c();                     /* extern */
extern M2C_UNK data_020ffc58;

void func_020371a0(void) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    temp_r0 = func_0202d9b0();
    switch (temp_r0) {                              /* switch 1; irregular */
        case 0x0:                                       /* switch 1 */
            if (func_020372d8(&data_020ffc58) != 0) {
                func_0202d918(0);
                return;
            }
            func_01ff8670();
            func_020346e4();
            return;
        case 0x1:                                       /* switch 1 */
            temp_r0_2 = func_02045370();
            switch (temp_r0_2) {                        /* switch 2; irregular */
                case 0:                                     /* switch 2 */
                    func_01ff8670();
                    func_020346e4();
                    return;
                case 1:                                     /* switch 2 */
                    func_02045910();
                    func_01ff8670();
                    func_0202d97c(0x63);
                    return;
            }
            break;
        case 0x2:                                       /* switch 1 */
            if (func_02044810(&data_020ffc58) == 0) {
                return;
            }
            func_02045264();
            func_02035024(0);
            func_0202d918(4);
            return;
        case 0x3:                                       /* switch 1 */
            temp_r0_3 = func_02045a58();
            switch (temp_r0_3) {                        /* switch 3; irregular */
                case 1:                                     /* switch 3 */
                    func_02046130();
                    func_0208a1dc(-1, -1, -1, 1);
                    return;
                case 2:                                     /* switch 3 */
                    func_02037f08(3, 0);
                    func_02046130();
                    func_0209da2c(0);
                    return;
            }
            break;
        case 0x63:                                      /* switch 1 */
            func_02037f08(3, 0);
            func_0209da2c(0);
            func_01ff8670();
            func_0202d918(1);
            return;
    }
}
