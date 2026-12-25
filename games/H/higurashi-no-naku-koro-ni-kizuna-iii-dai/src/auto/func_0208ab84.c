#include "m2c.h"

s32 func_02006618();
extern s32 data_02243adc[];
extern s32 data_02243ad0[]; /* data_02243adc = one past this 3-word array */
extern s32 data_02243ae4[];
extern s32 data_02243b0c[];

void func_0208ab84(void) {
    func_02006618(data_02243ae4, 0, 0x28);
    func_02006618(&data_02243ad0[3], 0, 8);
    func_02006618(data_02243b0c, 0, 0x1804);
    data_02243adc[2] = 0;
}
