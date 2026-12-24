/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a86e8();        /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b8d74();                    /* extern */
M2C_UNK func_020bf9dc();              /* extern */
s32 func_020bfc30();                       /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov050_0222b318;
extern M2C_UNK data_ov050_0222b320;
extern M2C_UNK data_ov050_0222bb50;

void func_ov050_022288a8(s32 arg0) {
    func_020bf9dc(&data_021ebfe9, 1);
    if (func_020bfc30(&data_021ebfe9) == 0) {
        func_020b8d74(arg0 + 0x520, 0x15);
        func_020b8d74(arg0 + 0x540, 0x12);
        func_020a86e8(&data_021ec7a8, &data_ov050_0222bb50);
        func_020af480(arg0, *(PAIR8 *) (&data_ov050_0222b320));
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov050_0222b318));
}
