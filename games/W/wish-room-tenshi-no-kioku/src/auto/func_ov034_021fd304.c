#include "m2c.h"

typedef struct {
    s32 m[4][4];
} Mtx44;

void func_02026f9c();
void func_02089a44();
void func_020bcb7c();
void func_020bcc34();
void func_020bd084();
void func_ov034_022006c8();
void func_ov034_02200a4c();
void func_ov034_02200d10();

void func_ov034_021fd304(u8 *arg0) {
    Mtx44 mtx;

    if (M2C_FIELD(arg0, s16 *, 0x2A8) == 0) {
        return;
    }
    func_02089a44(arg0 + 0xeec);
    func_020bcb7c(&mtx);
    switch (M2C_FIELD(arg0, s16 *, 0x2b4)) {
        case 0:
            break;
        case 2:
            func_02026f9c(arg0 + 0xC);
            func_ov034_02200a4c(arg0, &mtx);
            return;
        case 3: {
            Mtx44 trans;

            func_02026f9c(arg0 + 0xC);
            func_020bcb7c(&trans);
            func_020bd084(&trans, &trans,
                          (s32) ((0.0f - M2C_FIELD(arg0, f32 *, 0xbf0)) > 0.0f
                                     ? 0.5f + 4096.0f * (0.0f - M2C_FIELD(arg0, f32 *, 0xbf0))
                                     : 4096.0f * (0.0f - M2C_FIELD(arg0, f32 *, 0xbf0)) - 0.5f),
                          0, 0);
            func_020bcc34(&mtx, &trans, &mtx);
            func_ov034_02200d10(arg0, &mtx);
            return;
        }
        case 1:
        case 4:
            func_ov034_022006c8(arg0, &mtx);
            break;
    }
}
