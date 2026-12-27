/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_ov006_02172860();                          /* extern */
M2C_UNK func_ov006_02172e4c();                      /* extern */
M2C_UNK func_ov006_02172ee4();  /* extern */
M2C_UNK func_ov006_021732d8();                      /* extern */
M2C_UNK func_ov006_02176ea8();             /* extern */
M2C_UNK func_ov006_02176eb8();      /* extern */
M2C_UNK func_ov006_02176ef4();      /* extern */
M2C_UNK func_ov006_021808d0();               /* extern */
void *func_ov006_02185600();                        /* extern */
s32 func_ov006_02186cd8();                          /* extern */
M2C_UNK func_ov006_0218b060();                   /* extern */
M2C_UNK func_ov006_0218b370();                      /* extern */
s32 func_ov006_0218b9a4();                   /* extern */
M2C_UNK func_ov006_0218c50c();      /* extern */
M2C_UNK func_ov006_0218c8c0();             /* extern */
extern M2C_UNK data_ov006_02191c18;
extern M2C_UNK data_ov006_0219500c;
extern M2C_UNK data_ov006_02195010;
extern M2C_UNK func_02018994;
extern M2C_UNK func_ov006_02177a0c;
extern M2C_UNK func_ov006_0217e404;
extern M2C_UNK func_ov006_02182c28;
extern M2C_UNK func_ov006_02183eb0;

void func_ov006_02182524(void) {
    u32 var_r5;
    u32 var_r5_2;

    if (func_ov006_0218b9a4(1) != 0) {
        return;
    }
    if (func_ov006_0218b9a4(0) != 0) {
        return;
    }
    if (func_ov006_02186cd8() == 0) {
        return;
    }
    if (func_ov006_02172860() == 0) {
        return;
    }
    var_r5 = 0;
    do {
        if (M2C_FIELD((M2C_FIELD(&data_ov006_0219500c, void **, 4) + (var_r5 * 4)), s32 *, 4) != 0) {
            func_ov006_0218b370();
        }
        var_r5 += 1;
    } while (var_r5 < 3U);
    var_r5_2 = 0;
    do {
        if (M2C_FIELD((M2C_FIELD(&data_ov006_0219500c, void **, 4) + (var_r5_2 * 4)), s32 *, 0x10) != 0) {
            func_ov006_0218b370();
        }
        var_r5_2 += 1;
    } while (var_r5_2 < 3U);
    func_ov006_021732d8();
    func_ov006_02172e4c();
    func_ov006_0218b060(M2C_FIELD(M2C_FIELD(&data_ov006_0219500c, void **, 4), s32 *, 0));
    func_ov006_02172ee4(&data_ov006_02191c18, &func_02018994);
    func_ov006_0218c50c(1, 1);
    func_ov006_0218c50c(0, 0x14);
    if (M2C_FIELD(M2C_FIELD(&data_ov006_0219500c, void **, 4), u8 *, 0x1D) == 2) {
        func_ov006_02176eb8(0, 0);
        func_ov006_02176ea8(&func_ov006_02177a0c);
    } else {
        switch (M2C_FIELD(&data_ov006_0219500c, u8 *, 0)) {
            default:
                break;
            case 0:
            case 1:
            case 2:
                func_ov006_02176eb8(2, 0);
                if (M2C_FIELD(func_ov006_02185600(), u8 *, 0xE7) == 0xFF) {
                    func_ov006_02176ea8(&func_ov006_02182c28);
                } else {
                    func_ov006_02176ef4(0, 0);
                    func_ov006_021808d0(0);
                    func_ov006_02176ea8(&func_ov006_0217e404);
                }
                break;
            case 3:
                func_ov006_02176eb8(2, 1);
                func_ov006_02176ea8(&func_ov006_02183eb0);
                break;
        }
    }
    func_ov006_0218c8c0(&data_ov006_02195010);
}
