#include "m2c.h"
s32 func_01ff8000(void *, s32);
void func_02051fa8(s32, s32, s32);
extern s16 data_0206ad20[];
typedef struct {
    s16 x, y;
    s32 a, b, c, d;
} B;
extern B data_02087028;
void func_02014bbc(void *arg0) {
    data_02087028.x = 0;
    data_02087028.y = 0;
    data_02087028.a = func_01ff8000(arg0, data_0206ad20[2] * 4);
    data_02087028.b = func_01ff8000(arg0, data_0206ad20[1] * 4);
    data_02087028.c = func_01ff8000(arg0, data_0206ad20[2] * 100);
    data_02087028.d = func_01ff8000(arg0, data_0206ad20[1] * 88);
    func_02051fa8(data_02087028.a, 0, data_0206ad20[2] * 4);
    func_02051fa8(data_02087028.b, 0, data_0206ad20[1] * 4);
    func_02051fa8(data_02087028.c, 0, data_0206ad20[2] * 100);
    func_02051fa8(data_02087028.d, 0, data_0206ad20[1] * 88);
}
