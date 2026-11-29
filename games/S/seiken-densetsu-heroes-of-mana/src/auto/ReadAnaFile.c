/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
extern u8 data_02038540;
s32 GetFilePosForSkana(void);
s32 func_02014248(void *, s32, s32);
void func_02010910(void);
void *func_0200f948(u32, s32, s32);
void func_020142b4(void *, void *, s32);
void *ReadAnaFile(s32 a, s32 b, s32 *size) {
    s32 pos = GetFilePosForSkana();
    void *buf;
    if (*size == 0) {
        return 0;
    }
    if (func_02014248(&data_02038540, pos, 0) == 0) {
        func_02010910();
    }
    buf = func_0200f948(0, -1, *size);
    func_020142b4(&data_02038540, buf, *size);
    return buf;
}
