#include "m2c.h"
typedef struct {
    s32 x;
    s32 y;
    u8 pad[0x1c];
} E;
s32 func_ov119_020edf58(s32);
extern E data_ov119_020f1e8c[];
extern u8 *data_ov119_020f2f48;
void func_ov119_020eeecc(void) {
    s32 i                    = func_ov119_020edf58(1);
    data_ov119_020f1e8c[i].x = func_ov119_020edf58(3);
    data_ov119_020f1e8c[i].y = func_ov119_020edf58(5);
    if (data_ov119_020f1e8c[i].x >= 0x100) {
        data_ov119_020f1e8c[i].x = 0x100;
    }
    if (data_ov119_020f1e8c[i].x < 0) {
        data_ov119_020f1e8c[i].x = 0;
    }
    if (data_ov119_020f1e8c[i].y >= 0xC0) {
        data_ov119_020f1e8c[i].y = 0xC0;
    }
    if (data_ov119_020f1e8c[i].y < 0) {
        data_ov119_020f1e8c[i].y = 0;
    }
    *(u16 *) (data_ov119_020f2f48 + 0x4F8) += 7;
}
