#include "m2c.h"
void func_02031774(void *);
void func_020325dc(void *);
s32 func_02033a04(void *, void *);
void func_02033cf4(s32, s32 *);
s32 *func_0203a934(s16);
extern u8 data_0206e678[];
void func_02004e10(void *arg0, s32 arg1) {
    s32 v[3];
    s32 *t = func_0203a934(arg1);
    v[0]   = t[11];
    v[1]   = t[12];
    v[2]   = t[13];
    func_02033cf4(func_02033a04(arg0, data_0206e678), v);
    func_020325dc(data_0206e678);
    func_02031774(data_0206e678);
}
