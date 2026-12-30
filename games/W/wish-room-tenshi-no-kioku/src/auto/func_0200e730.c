#include "m2c.h"

void func_0209a508();
void func_0209a4ec();
void func_0209ab60();
void func_02005f30();
void func_020bf260();
extern s32 data_020ea524;
extern M2C_UNK data_020ea594;
extern M2C_UNK data_020fde94;
extern s16 data_0211020c;
int func_0200e730(void *arg0) {
    func_0209a508(arg0 + 4, data_020ea524);
    func_0209a4ec(arg0 + 4, &data_020ea594, 0x15, 5);
    *((s8 *) (((s8 *) arg0) + 0x2C)) = 1;
    func_0209ab60(arg0 + 4);
    data_0211020c = 0;
    func_02005f30(&data_020fde94, 0);
    func_020bf260();
    *((s32 *) 0x04000540) = 0;
}
