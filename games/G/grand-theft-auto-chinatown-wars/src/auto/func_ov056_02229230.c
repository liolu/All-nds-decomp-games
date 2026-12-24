/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6d30(); /* extern */
s32 func_020a74d8();                          /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b40d4();                 /* extern */
M2C_UNK func_ov056_02225bac();                /* extern */
M2C_UNK func_ov056_02225d04();                      /* extern */
M2C_UNK func_ov056_022288b4();                /* extern */
extern M2C_UNK data_ov056_0222b068;
extern M2C_UNK data_ov056_0222b6b8;
extern M2C_UNK data_ov056_0222b6c0;
extern M2C_UNK data_ov056_0222b848;

void func_ov056_02229230(void *arg0) {
    s32 sp0[3];

    if (M2C_FIELD(arg0, u8 *, 0x4B0) == 1) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov056_0222b6c0));
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x4B1) == 1) {
        func_ov056_02225d04();
        func_ov056_022288b4(arg0);
        if (func_020a74d8(arg0 + 0x267C) != 0) {
            func_020a3818(sp0, &data_ov056_0222b068);
            func_020a6d30(arg0 + 0x267C, sp0, 0, 0);
            func_020b40d4(arg0 + 0x267C, 0x10E);
            func_ov056_02225bac(arg0);
        }
        func_020af480(arg0, *(PAIR8 *) (&data_ov056_0222b6b8));
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov056_0222b848));
}
