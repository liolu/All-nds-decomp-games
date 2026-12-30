#include "m2c.h"

typedef struct {
    s32 m[4][4];
} Mtx44;

void func_02027f58();
void func_0208ae08();
void func_020be934();
void func_020be9ec();
void func_020bee3c();
void func_ov034_02203ba0();
void func_ov034_02203f24();
void func_ov034_022041e8();

void func_ov034_022007cc(u8 *arg0) {
    Mtx44 mtx;

    if (M2C_FIELD(arg0, s16 *, 0x2A8) == 0) {
        return;
    }
    func_0208ae08(arg0 + 0xeec);
    func_020be934(&mtx);
    switch (M2C_FIELD(arg0, s16 *, 0x2b4)) {
        case 0:
            break;
        case 2:
            func_02027f58(arg0 + 0xC);
            func_ov034_02203f24(arg0, &mtx);
            return;
        case 3: {
            Mtx44 trans;

            func_02027f58(arg0 + 0xC);
            func_020be934(&trans);
            func_020bee3c(&trans, &trans,
                          (s32) ((0.0f - M2C_FIELD(arg0, f32 *, 0xbf0)) > 0.0f
                                     ? 0.5f + 4096.0f * (0.0f - M2C_FIELD(arg0, f32 *, 0xbf0))
                                     : 4096.0f * (0.0f - M2C_FIELD(arg0, f32 *, 0xbf0)) - 0.5f),
                          0, 0);
            func_020be9ec(&mtx, &trans, &mtx);
            func_ov034_022041e8(arg0, &mtx);
            return;
        }
        case 1:
        case 4:
            func_ov034_02203ba0(arg0, &mtx);
            break;
    }
}
