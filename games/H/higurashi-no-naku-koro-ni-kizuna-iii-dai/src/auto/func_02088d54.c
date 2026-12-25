#include "m2c.h"

void func_02009384();
s32 func_02009adc();
s32 func_020bd530();
void func_020bd37c();

extern M2C_UNK data_020f0878;
extern s32 data_0210f380;

void func_02088d54(void) {
    s32 handle;
    s32 result;
    void *obj;

    func_02009384(-1);
    handle = func_02009adc(0, 0);
    obj    = &data_020f0878;
    result = func_020bd530(handle, obj, 0x13D);
    func_020bd37c(result, handle, obj, 0x13D);
    data_0210f380 = result;
    func_02009adc(result, handle);
}
