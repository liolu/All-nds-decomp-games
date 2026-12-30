#include "m2c.h"

extern u8 data_02103e78[];
extern u8 data_02105024[];
extern s32 data_02100bbc;
s32 func_02073708(s32 layer, s32 y, const char *str);
s32 func_0208b57c(void *text, s32 layer, s32 x, s32 y, const char *str);
s16 func_0208c870(void *text, s8 c);
const char *func_020b6de4(void *table, s32 id);
s32 func_020d25b0(const char *str);

void func_020737e4(s16 *lines, const char *first, const char *second, const char *third) {
    s32 wide = 0;
    s32 i;
    const char *strs[3];

    strs[0] = first;
    strs[1] = second;
    strs[2] = third;
    for (i = 0; i < 3; i++) {
        const char *str = strs[i];
        s32 j;
        s32 length = func_020d25b0(str);
        s32 width  = 0;

        for (j = 0; j < length; j++) {
            width += func_0208c870(data_02105024, *str++);
        }
        if (width > 0x90) {
            wide = 1;
            break;
        }
    }
    if (data_02100bbc == 3 && first == func_020b6de4(data_02103e78, 0x20)) {
        lines[0] = func_02073708(1, 0x9C, first);
        lines[1] = func_02073708(1, 0xAC, second);
        lines[2] = func_02073708(1, 0xBC, third);
        lines[1] = func_02073708(1, 0xCC, func_020b6de4(data_02103e78, 0x35));
    } else if ((data_02100bbc == 3 || data_02100bbc == 4) && second == func_020b6de4(data_02103e78, 0x1E)) {
        lines[0] = func_0208b57c(data_02105024, 1, 0x18, 0x98, first);
        lines[1] = func_0208b57c(data_02105024, 1, 0x18, 0xA6, second);
        lines[2] = func_0208b57c(data_02105024, 1, 0x18, 0xB4, third);
        lines[2] = func_0208b57c(data_02105024, 1, 0x18, 0xC2, func_020b6de4(data_02103e78, 0x34));
    } else if (wide) {
        lines[0] = func_02073708(1, 0x9C, first);
        lines[1] = func_02073708(1, 0xAC, second);
        lines[2] = func_02073708(1, 0xBC, third);
    } else {
        lines[0] = func_0208b57c(data_02105024, 1, 0x18, 0x9C, first);
        lines[1] = func_0208b57c(data_02105024, 1, 0x18, 0xAC, second);
        lines[2] = func_0208b57c(data_02105024, 1, 0x18, 0xBC, third);
    }
}
