/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

s32 func_02014248(void *, s32, s32);
void func_02010910(void);
s32 func_020142b4(void *, s32, s32);
extern u8 data_02038540;

s32 ReadAnaFileOfsSize(s32 ofs, s32 buf, s32 size) {
    s32 r;
    if (func_02014248(&data_02038540, ofs, 0) == 0) {
        func_02010910();
        r = 0;
    } else if (func_020142b4(&data_02038540, buf, size) != -1) {
        r = 1;
    } else {
        r = 0;
    }
    return r;
}
