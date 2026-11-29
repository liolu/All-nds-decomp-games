#include "m2c.h"
typedef struct {
    s32 x;
    s32 y;
    u8 pad[0x1c];
} E;
s32 func_ov119_020edf78(s32);
extern E data_ov119_020f1eac[];
extern u8 *data_ov119_020f2f68;
void func_ov119_020eeeec(void) {
    s32 i                    = func_ov119_020edf78(1);
    data_ov119_020f1eac[i].x = func_ov119_020edf78(3);
    data_ov119_020f1eac[i].y = func_ov119_020edf78(5);
    if (data_ov119_020f1eac[i].x >= 0x100) {
        data_ov119_020f1eac[i].x = 0x100;
    }
    if (data_ov119_020f1eac[i].x < 0) {
        data_ov119_020f1eac[i].x = 0;
    }
    if (data_ov119_020f1eac[i].y >= 0xC0) {
        data_ov119_020f1eac[i].y = 0xC0;
    }
    if (data_ov119_020f1eac[i].y < 0) {
        data_ov119_020f1eac[i].y = 0;
    }
    *(u16 *) (data_ov119_020f2f68 + 0x4F8) += 7;
}
