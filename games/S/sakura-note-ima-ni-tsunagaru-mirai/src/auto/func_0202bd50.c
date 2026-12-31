/* compiler: 2.0/sp1p5 -O0,p */
#include "m2c.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0C;
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
    s32 unk_1C;
} Ctl;

extern Ctl data_020af414;
extern u8 data_027e0000[];

s32 func_0202f594(void);
s32 func_02031300(void);
void func_020340a8(s32 arg0);
void func_02030d78(void);
void func_0202f44c(void);
void func_0202d78c(void);

void func_0202bd50(void) {
    data_020af414.unk_1C = 1;
    *(u32 *) ((u8 *) data_027e0000 + 0x3F8 + 0x3C00) |= 1;
    if (func_0202f594() != 0) {
        data_020af414.unk_18 = data_020af414.unk_18 + 1;
        if (func_02031300() != 0) {
            func_020340a8(1);
        }
        func_02030d78();
        func_0202f44c();
        func_0202d78c();
        data_020af414.unk_10 = 0;
    } else {
        if (func_02031300() != 0) {
            func_020340a8(0);
        }
    }
    data_020af414.unk_10 = 0;
    data_020af414.unk_1C = 0;
}
