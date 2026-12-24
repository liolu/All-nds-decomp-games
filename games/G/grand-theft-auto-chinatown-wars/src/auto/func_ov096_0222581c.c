/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020ac070();              /* extern */
s32 func_020ac0cc();                  /* extern */
s32 func_020ac164();                  /* extern */
M2C_UNK func_020be378();    /* extern */
M2C_UNK func_ov096_0222588c();                /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

void func_ov096_0222581c(void *arg0) {
    s32 temp_r0;

    if ((M2C_FIELD(arg0, u8 *, 0x941) != 0) && (func_020ac0cc(&data_021ec67c, 6) == 0x10) &&
        (func_020ac164(&data_021ec67c, 6) > 0)) {
        func_020ac070(&data_021ec67c, 6);
    }
    func_ov096_0222588c(arg0);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x990);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_020be378(&data_021ebfe9, 0, 0, 0);
            return;
        case 1:
            func_020be378(&data_021ebfe9, 0, 3, 0x4D3);
            return;
    }
}
