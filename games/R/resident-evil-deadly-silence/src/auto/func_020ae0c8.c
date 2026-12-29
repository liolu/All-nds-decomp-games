/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xB5];
    u8 state;
    u8 unk_b6;
    u8 unk_b7;
} Work;

extern Work data_0213b2b4;
extern u16 data_0213ad84;
extern u8 data_0213ad48[];
extern u16 data_0213ad3c[];
extern u8 data_0213ad98[];

void func_0206fcf8(s32, s32, s32, s32);
void func_020ff204(s32, s32, s32);
void func_0200f768(s32);
void func_02003ba0(s32);
void func_02092dd4(s32, s32);
void func_020ae3c8(s32);
void func_02092bac(void);
void func_02092b2c(void);

void func_020ae0c8(void) {
    s32 message;

    switch (data_0213b2b4.state) {
        case 0:
            data_0213b2b4.state = 1;
            func_0206fcf8(4, 1, 1, 0x200);
            break;
        case 1:
            if (data_0213ad84 != 0) {
                return;
            }
            data_0213b2b4.state = 2;
            func_020ff204(1, 0, 0);
            func_0200f768(0x11);
            func_02003ba0(1);
            switch (data_0213ad48[1]) {
                case 0:
                case 1:
                case 2:
                case 3:
                    message = 0xEA1B;
                    break;
                case 4:
                    message = 0xEA1C;
                    break;
                case 9:
                    message = 0xEA1D;
                    break;
            }
            func_02092dd4(message, 0);
            func_0206fcf8(0, 2, 0, 0x1000);
            break;
        case 2:
            data_0213b2b4.unk_b7 = data_0213ad3c[1] & 0x50 ? 1 : 0;
            if (data_0213b2b4.unk_b7 != 0 || !(data_0213ad98[5] & 0x80)) {
                func_020ae3c8(3);
                func_02092bac();
                func_0206fcf8(0, 1, 1, 0x100);
            }
            break;
    }
    func_02092b2c();
}
