#include "m2c.h"
typedef struct {
    u8 pad[0x4b4];
    u8 f4b4;
    u8 pad2[7];
    u32 f4bc;
} Inner;
typedef struct {
    u8 pad[0x18];
    Inner *cur;
    Inner *sel;
    u8 pad2[4];
    u8 state;
    u8 pad3;
    u8 f26;
} MbSt;
extern MbSt data_0203bb40;
extern u8 data_0203bb80;
s32 func_0201f488(void);
u16 func_0201f49c(void);
s32 func_0201ade0(void *a, s32 b, u32 c, s32 d, u16 e, u8 f);
void func_0201d3bc(void);
s32 func_0201d46c(void) {
    Inner *n;
    if (*(u32 *) ((u8 *) &data_0203bb40 + 0x18) == 0) {
        s32 g = func_0201f488();
        u16 t = func_0201f49c();
        func_0201ade0(0, (s32) &data_0203bb80, 0x70, g, t, 8);
        return 0;
    }
    if (data_0203bb40.sel == 0 || (n = (Inner *) data_0203bb40.sel->f4bc) == 0) {
        n = data_0203bb40.cur;
    }
    data_0203bb40.sel = n;
    func_0201d3bc();
    data_0203bb40.f26   = data_0203bb40.sel->f4b4;
    data_0203bb40.state = 2;
    return 1;
}
