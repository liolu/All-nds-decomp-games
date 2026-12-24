#include "m2c.h"

void func_0209a500();
void func_0209a4e4();
void func_0209ab58();
void func_02005f48();
void func_020bef74();
extern s32 data_020ea344;
extern M2C_UNK data_020ea3b4;
extern M2C_UNK data_020fd994;
extern s16 data_0211018c;
int func_0200e7e0(void *arg0) {
    func_0209a500(arg0 + 4, data_020ea344);
    func_0209a4e4(arg0 + 4, &data_020ea3b4, 0x13, 5);
    *((s8 *) (((s8 *) arg0) + 0x2C)) = 1;
    func_0209ab58(arg0 + 4);
    data_0211018c = 0;
    func_02005f48(&data_020fd994, 0);
    func_020bef74();
    *((s32 *) 0x04000540) = 0;
}
