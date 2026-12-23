#include "m2c.h"

void **func_0204e330(M2C_UNK);                      /* extern */
M2C_UNK func_0204ffe4(s32, void **);                /* extern */
M2C_UNK func_0205112c(s32, M2C_UNK *);              /* extern */
M2C_UNK func_02066428();                            /* extern */
s32 func_02066cc8(s32, M2C_UNK *, M2C_UNK);         /* extern */
M2C_UNK func_0206744c();                            /* extern */
M2C_UNK func_0206768c(M2C_UNK);                     /* extern */
M2C_UNK func_ov009_020be398(void *);                /* extern */
M2C_UNK func_ov009_020c16bc();                      /* extern */
M2C_UNK func_ov009_020c1eac();                      /* extern */
M2C_UNK func_ov009_020c4e70(void *);                /* extern */
extern s32 data_020b8260;
extern s32 data_020b8b94;
extern M2C_UNK data_020bcc00;
extern M2C_UNK data_ov009_020c8f54;
extern M2C_UNK data_ov009_020c9050;

void func_ov009_020be2b4(void *arg0) {
    void **temp_r0;
    void **temp_r0_2;

    func_02066428();
    func_ov009_020be398(arg0);
    func_0205112c(data_020b8b94, &data_ov009_020c8f54);
    func_0206744c();
    func_0206768c(1);
    M2C_FIELD(arg0, s32 *, 0x38) = func_02066cc8(M2C_FIELD(&data_020bcc00, s32 *, 0xA48), &data_ov009_020c9050, 0);
    M2C_FIELD(arg0, u8 *, 0x40)  = (u8) (M2C_FIELD(arg0, u8 *, 0x40) & ~1);
    func_ov009_020c4e70(arg0 + 0x10);
    switch (M2C_FIELD(&data_020bcc00, s32 *, 0x54)) { /* irregular */
        case 0:
            temp_r0 = func_0204e330(0x1CC);
            if (temp_r0 != NULL) {
                func_ov009_020c1eac();
            }
            M2C_FIELD(arg0, void ***, 0x3C) = temp_r0;
            break;
        case 1:
            temp_r0_2 = func_0204e330(0x30);
            if (temp_r0_2 != NULL) {
                func_ov009_020c16bc();
            }
            M2C_FIELD(arg0, void ***, 0x3C) = temp_r0_2;
            break;
    }
    (*(M2C_UNK(**)(void *))(*(u8 **) (*(void **) ((u8 *) arg0 + 0x3C)) + 0x34))((*(void **) ((u8 *) arg0 + 0x3C)));
    func_0204ffe4(data_020b8260, M2C_FIELD(arg0, void ***, 0x3C));
}
