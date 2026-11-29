#include "m2c.h"
typedef struct {
    s32 x;
    s32 y;
    u8 pad[0x1c];
} E;
s32 func_ov119_020e8bfc(s32);
extern E data_ov119_020ecacc[];
extern u8 *data_ov119_020edb88;
void func_ov119_020e9b70(void) {
    s32 i                    = func_ov119_020e8bfc(1);
    data_ov119_020ecacc[i].x = func_ov119_020e8bfc(3);
    data_ov119_020ecacc[i].y = func_ov119_020e8bfc(5);
    if (data_ov119_020ecacc[i].x >= 0x100) {
        data_ov119_020ecacc[i].x = 0x100;
    }
    if (data_ov119_020ecacc[i].x < 0) {
        data_ov119_020ecacc[i].x = 0;
    }
    if (data_ov119_020ecacc[i].y >= 0xC0) {
        data_ov119_020ecacc[i].y = 0xC0;
    }
    if (data_ov119_020ecacc[i].y < 0) {
        data_ov119_020ecacc[i].y = 0;
    }
    *(u16 *) (data_ov119_020edb88 + 0x4F8) += 7;
}
