#include "m2c.h"

void MI_SendGXCommand(s32, void *, void *);
void func_020328ec(s32);
void func_02032d34(s32);
void func_02032f2c(s32);
void func_02032fb4(s32);
extern u8 data_0208a348[];
extern u8 data_0208a358[];

void func_02031428(void *arg0, void *arg1, s32 arg2) {
    s32 temp_r5;
    temp_r5 = arg2 * 0x68;
    if (*(s32 *) (data_0208a358 + temp_r5) != 0) {
        if (*(s32 *) (data_0208a348 + temp_r5) == 1) {
            func_02032f2c(arg2);
        } else {
            func_02032d34(arg2);
        }
    }
    func_020328ec(arg2);
    MI_SendGXCommand(3, arg0, arg1);
    if (*(s32 *) (data_0208a358 + temp_r5) == 0) {
        return;
    }
    func_02032fb4(arg2);
}
