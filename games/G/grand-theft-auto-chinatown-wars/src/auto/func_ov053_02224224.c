/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
s32 func_020a74d8();                          /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020ad9d0();              /* extern */
M2C_UNK func_020ad9fc();              /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_ov053_02222690();                /* extern */
s32 func_ov053_02223778();                          /* extern */
M2C_UNK func_ov053_02223b8c();           /* extern */
M2C_UNK func_ov053_022240cc();                /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov053_02226680;
extern M2C_UNK data_ov053_02226688;

void func_ov053_02224224(void *arg0) {
    if (func_ov053_02223778() != 0) {
        func_020a8364(&data_021ec7a8, 0x4D0, 0, 0xD2, 0, 1, 1, 1);
        func_ov053_022240cc(arg0);
        func_020ad9d0(&data_021ec67c, 1);
        func_020ad9fc(&data_021ec67c, 0xF);
        func_ov053_02222690(arg0 + 0x1E8);
        M2C_FIELD(arg0, s8 *, 0xD6) = 1;
        func_020af480(arg0, *(PAIR8 *) (&data_ov053_02226688));
        return;
    }
    if (func_020a74d8(arg0 + 0x3A0) == 0) {
        func_ov053_02223b8c(arg0, 1);
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov053_02226680));
}
