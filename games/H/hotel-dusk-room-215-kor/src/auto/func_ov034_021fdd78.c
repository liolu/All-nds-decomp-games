#include "m2c.h"

typedef struct {
    s32 m[4][4];
} Mtx44;

void func_02027934();
void func_0208a314();
void func_020bd5b8();
void func_020bd86c();
void func_020bd5e4();
void func_ov034_02201028();
void func_ov034_022013ac();
void func_ov034_02201670();

void func_ov034_021fdd78(u8 *arg0) {
    Mtx44 mtx;

    if (M2C_FIELD(arg0, s16 *, 0x2A8) == 0) {
        return;
    }
    func_0208a314(arg0 + 0xeec);
    func_020bd5b8(&mtx);
    switch (M2C_FIELD(arg0, s16 *, 0x2b4)) {
        case 0:
            break;
        case 2:
            func_02027934(arg0 + 0xC);
            func_ov034_022013ac(arg0, &mtx);
            return;
        case 3: {
            Mtx44 trans;

            func_02027934(arg0 + 0xC);
            func_020bd5b8(&trans);
            func_020bd5e4(&trans, &trans,
                          (s32) ((0.0f - M2C_FIELD(arg0, f32 *, 0xbf0)) > 0.0f
                                     ? 0.5f + 4096.0f * (0.0f - M2C_FIELD(arg0, f32 *, 0xbf0))
                                     : 4096.0f * (0.0f - M2C_FIELD(arg0, f32 *, 0xbf0)) - 0.5f),
                          0, 0);
            func_020bd86c(&mtx, &trans, &mtx);
            func_ov034_02201670(arg0, &mtx);
            return;
        }
        case 1:
        case 4:
            func_ov034_02201028(arg0, &mtx);
            break;
    }
}
