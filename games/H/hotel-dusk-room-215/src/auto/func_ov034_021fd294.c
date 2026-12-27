#include "m2c.h"

typedef struct {
    s32 m[4][4];
} Mtx44;

void func_02026ebc();
void func_020895f4();
void func_020bc890();
void func_020bc948();
void func_020bcd98();
void func_ov034_02200508();
void func_ov034_0220088c();
void func_ov034_02200b5c();

void func_ov034_021fd294(u8 *arg0) {
    Mtx44 mtx;

    if (M2C_FIELD(arg0, s16 *, 0x2A8) == 0) {
        return;
    }
    func_020895f4(arg0 + 0xEE8);
    func_020bc890(&mtx);
    switch (M2C_FIELD(arg0, s16 *, 0x2B0)) {
        case 0:
            break;
        case 2:
            func_02026ebc(arg0 + 0xC);
            func_ov034_0220088c(arg0, &mtx);
            return;
        case 3: {
            Mtx44 trans;

            func_02026ebc(arg0 + 0xC);
            func_020bc890(&trans);
            func_020bcd98(&trans, &trans,
                          (s32) ((0.0f - M2C_FIELD(arg0, f32 *, 0xBEC)) > 0.0f
                                     ? 0.5f + 4096.0f * (0.0f - M2C_FIELD(arg0, f32 *, 0xBEC))
                                     : 4096.0f * (0.0f - M2C_FIELD(arg0, f32 *, 0xBEC)) - 0.5f),
                          0, 0);
            func_020bc948(&mtx, &trans, &mtx);
            func_ov034_02200b5c(arg0, &mtx);
            return;
        }
        case 1:
        case 4:
            func_ov034_02200508(arg0, &mtx);
            break;
    }
}
