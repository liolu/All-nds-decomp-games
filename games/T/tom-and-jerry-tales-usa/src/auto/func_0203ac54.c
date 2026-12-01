#include "m2c.h"

void func_02032d34(u16);
s32 func_0203a708(s16);
u8 *func_0203a934(s16);
extern s32 data_0208a338;
extern u8 data_0208a340[];
extern u16 data_020ac13c;

u16 func_0203ac54(void) {
    u16 j;
    u16 k;
    u16 i;
    u16 sum = 0;
    i       = sum;
    if (data_0208a338 > 0) {
        do {
            u8 *e = data_0208a340 + i * 0x68;
            if (*(s32 *) (e + 0x18) != 0 && *(s32 *) (e + 8) == 1) {
                func_02032d34(i);
            }
            i++;
        } while (data_0208a338 > i);
    }
    for (j = 0; j < data_020ac13c; j++) {
        s16 c = j;
        if (((s32) (*(s32 *) (func_0203a934(c) + 0xA0) << 0x1D) >> 0x1F) != 0) {
            sum += func_0203a708(c);
        }
    }
    for (k = 0; k < data_020ac13c; k++) {
        s16 c = k;
        if (((s32) (*(s32 *) (func_0203a934(c) + 0xA0) << 0x1D) >> 0x1F) == 0) {
            sum += func_0203a708(c);
        }
    }
    return sum;
}
