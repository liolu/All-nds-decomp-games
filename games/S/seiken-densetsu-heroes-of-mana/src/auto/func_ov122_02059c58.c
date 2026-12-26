#include "m2c.h"

typedef struct {
    u8 pad[0xde0];
    u32 flags;
} A;

s32 func_ov122_02051a10(void);
void func_ov122_02058d84(s32, s32);
void func_ov122_02059a38(s32);
s32 func_ov123_020ce968(void);
u32 func_ov123_020ceaac(void);
void func_ov123_020ceb18(void);
u32 func_ov123_020ceb80(void);
s32 func_ov123_020cec04(void);
extern A data_ov122_02061504;
extern s32 data_ov122_020623b0;

s32 func_ov122_02059c58(void) {
    s32 go;
    data_ov122_02061504.flags |= 0x80;
    func_ov122_02058d84(2, 0x80000000);
    if (func_ov123_020ce968() == 0) {
        func_ov122_02059a38(3);
        return 0;
    }
    go = 1;
    do {
        if (func_ov122_02051a10() == 3) {
            func_ov123_020ceb18();
            while (1) {
                func_ov122_02051a10();
                switch (func_ov123_020ceb80()) {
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
        if (func_ov123_020cec04() == 0) {
            func_ov122_02059a38(3);
            return 0;
        }
        switch (func_ov123_020ceaac()) {
            case 0:
            case 2:
                break;
            case 1:
                go = 0;
                break;
            case 3:
            case 4:
                func_ov122_02059a38(3);
                return 0;
        }
    } while (go != 0);
    data_ov122_02061504.flags &= ~0x80;
    data_ov122_020623b0 = 1;
    return 1;
}
