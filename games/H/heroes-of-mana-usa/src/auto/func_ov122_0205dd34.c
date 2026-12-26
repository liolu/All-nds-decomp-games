#include "m2c.h"

typedef struct {
    u8 pad[0xde0];
    u32 flags;
} A;

s32 func_ov122_02055af0(void);
void func_ov122_0205ce60(s32, s32);
void func_ov122_0205db14(s32);
s32 func_ov123_020d30a4(void);
u32 func_ov123_020d31e8(void);
void func_ov123_020d3254(void);
u32 func_ov123_020d32bc(void);
s32 func_ov123_020d3340(void);
extern A data_ov122_02065604;
extern s32 data_ov122_020664b0;

s32 func_ov122_0205dd34(void) {
    s32 go;
    data_ov122_02065604.flags |= 0x80;
    func_ov122_0205ce60(2, 0x80000000);
    if (func_ov123_020d30a4() == 0) {
        func_ov122_0205db14(3);
        return 0;
    }
    go = 1;
    do {
        if (func_ov122_02055af0() == 3) {
            func_ov123_020d3254();
            while (1) {
                func_ov122_02055af0();
                switch (func_ov123_020d32bc()) {
                    case 0:
                    case 2:
                        break;
                    case 1:
                    case 3:
                    case 4:
                        return 0;
                }
            }
        }
        if (func_ov123_020d3340() == 0) {
            func_ov122_0205db14(3);
            return 0;
        }
        switch (func_ov123_020d31e8()) {
            case 0:
            case 2:
                break;
            case 1:
                go = 0;
                break;
            case 3:
            case 4:
                func_ov122_0205db14(3);
                return 0;
        }
    } while (go != 0);
    data_ov122_02065604.flags &= ~0x80;
    data_ov122_020664b0 = 1;
    return 1;
}
