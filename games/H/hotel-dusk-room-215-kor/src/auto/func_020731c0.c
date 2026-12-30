#include "m2c.h"

extern u8 data_02100ddc[];
extern u8 data_02101f88[];
extern s32 data_020fdb1c;
s32 func_020730e0(s32 layer, s32 y, const char *str);
s32 func_0208aa88(void *text, s32 layer, s32 x, s32 y, const char *str);
s16 func_0208bb28(void *text, const char **str, s16 *count);
const char *func_020b6594(void *table, s32 id);
s32 func_020d085c(const char *str);

void func_020731c0(s16 *lines, const char *first, const char *second, const char *third) {
    u8 wide = 0;
    s32 i;
    const char *strs[3];

    strs[0] = first;
    strs[1] = second;
    strs[2] = third;
    for (i = 0; i < 3; i++) {
        s32 length = func_020d085c(strs[i]);
        s32 width  = 0;
        s16 count;

        for (i = 0; i < length; i += count) {
            width += func_0208bb28(data_02101f88, &strs[i], &count);
        }
        if (width > 0x90) {
            wide = 1;
            break;
        }
    }
    if (data_020fdb1c == 3 && first == func_020b6594(data_02100ddc, 0x20)) {
        lines[0] = func_020730e0(1, 0x9C, first);
        lines[1] = func_020730e0(1, 0xAC, second);
        lines[2] = func_020730e0(1, 0xBC, third);
        lines[1] = func_020730e0(1, 0xCC, func_020b6594(data_02100ddc, 0x35));
    } else if ((data_020fdb1c == 3 || data_020fdb1c == 4) && second == func_020b6594(data_02100ddc, 0x1E)) {
        lines[0] = func_0208aa88(data_02101f88, 1, 0x18, 0x98, first);
        lines[1] = func_0208aa88(data_02101f88, 1, 0x18, 0xA6, second);
        lines[2] = func_0208aa88(data_02101f88, 1, 0x18, 0xB4, third);
        lines[2] = func_0208aa88(data_02101f88, 1, 0x18, 0xC2, func_020b6594(data_02100ddc, 0x34));
    } else if (first == func_020b6594(data_02100ddc, 0x20)) {
        lines[0] = func_0208aa88(data_02101f88, 1, 0x18, 0x9C, first);
        lines[1] = func_0208aa88(data_02101f88, 1, 0x18, 0xBC, second);
        lines[2] = func_0208aa88(data_02101f88, 1, 0x18, 0xCC, third);
    } else if (wide) {
        lines[0] = func_020730e0(1, 0x9C, first);
        lines[1] = func_020730e0(1, 0xAC, second);
        lines[2] = func_020730e0(1, 0xBC, third);
    } else {
        lines[0] = func_0208aa88(data_02101f88, 1, 0x18, 0x9C, first);
        lines[1] = func_0208aa88(data_02101f88, 1, 0x18, 0xAC, second);
        lines[2] = func_0208aa88(data_02101f88, 1, 0x18, 0xBC, third);
    }
}
