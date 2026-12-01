#include "m2c.h"
typedef struct {
    u8 pad[0x64];
    s16 h;
    u8 pad2[0x9c - 0x66];
    s32 acc;
} G;
extern G data_0206e6b4;
extern double func_020618c4(s32);
extern double func_020632ec(double, double);
extern s32 func_02061794(double);
void func_0201db54(s32 arg0) {
    s32 t             = data_0206e6b4.acc + arg0;
    data_0206e6b4.acc = t;
    if (t >= 0x1000 || t <= -0x1000) {
        data_0206e6b4.h   = data_0206e6b4.h + func_02061794(func_020632ec(func_020618c4(t), 4096.0));
        data_0206e6b4.acc = 0;
    }
    if (data_0206e6b4.h > 0x64) {
        data_0206e6b4.h = 0x64;
    }
    if (data_0206e6b4.h < 0) {
        data_0206e6b4.h = 0;
    }
}
