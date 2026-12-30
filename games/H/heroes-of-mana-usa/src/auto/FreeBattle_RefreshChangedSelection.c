#include "m2c.h"

void FreeBattle_EnterScreenMode(void);
typedef struct {
    s16 x;
    s16 pad;
    u32 a : 16;
    u32 b : 8;
    u32 c : 3;
    u32 f : 1;
    u32 d : 4;
} S;
typedef struct {
    u8 p[0xa10];
    u32 lo : 16;
    u32 hi : 16;
} T;
extern S data_ov120_020f4208;
extern s16 data_ov120_020f42b4;
extern T data_ov120_020f46bc;

void FreeBattle_RefreshChangedSelection(void) {
    if (data_ov120_020f4208.a == 0x23 && data_ov120_020f4208.b == 0x23) {
        if (data_ov120_020f4208.f == 0) {
            return;
        }
        if (data_ov120_020f42b4 == data_ov120_020f4208.x) {
            return;
        }
        data_ov120_020f46bc.lo = 2;
        data_ov120_020f42b4    = data_ov120_020f4208.x;
        FreeBattle_EnterScreenMode();
        data_ov120_020f4208.f = 0;
    }
}
