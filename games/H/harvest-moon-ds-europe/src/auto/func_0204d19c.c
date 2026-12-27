#include "m2c.h"
void func_020ba568(s32, const char *);
extern const char data_02181558[];
extern const char data_02181560[];
extern const char data_02181568[];
extern const char data_02181574[];
extern const char data_02181580[];
extern const char data_02181588[];
extern const char data_02181590[];
extern const char data_02181598[];
extern const char data_021815a0[];
struct G {
    u8 unk_00[0x8e60];
    u8 unk_8E5C;
};
extern struct G *data_021c0e20;
void func_0204d19c(s32 a, s32 b, s32 c) {
    u8 m = data_021c0e20->unk_8E5C;
    if (m == 2) {
        func_020ba568(b, c == 0 ? data_02181558 : data_02181560);
    } else if (m == 3) {
        func_020ba568(b, c == 0 ? data_02181568 : data_02181574);
    } else if (m == 4) {
        func_020ba568(b, c == 0 ? data_02181580 : data_02181588);
    } else if (m == 5) {
        func_020ba568(b, c == 0 ? data_02181590 : data_02181598);
    } else if (m == 1) {
        func_020ba568(b, c == 0 ? data_02181580 : data_021815a0);
    }
}
