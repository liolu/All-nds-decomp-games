#include "m2c.h"
typedef struct {
    u8 pad[0x24];
    u8 state;
} MbSt;
extern MbSt data_0203bb40;
s32 func_0201d46c(void);
void func_0201d50c(void);
s32 func_0201d560(u32 a, u32 b, u32 c);
void func_0201d6c4(void);
s32 func_0201d6f4(u32 a, u32 b, u32 c);
void func_0201d3e0(u32 a, u32 b, u32 c) {
    for (;;) {
        switch (data_0203bb40.state) {
            case 0:
            case 1:
                if (func_0201d46c() == 0) {
                    return;
                }
                break;
            case 2:
                func_0201d50c();
                break;
            case 3:
                func_0201d560(a, b, c);
                return;
            case 4:
                func_0201d6c4();
                break;
            case 6:
                break;
            case 5:
                func_0201d6f4(a, b, c);
                return;
        }
    }
}
