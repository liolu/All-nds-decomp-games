/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xB5];
    u8 state;
} Work;

extern Work data_0213b2b4;
extern u8 data_0213b890[];
extern u8 data_0213ad48[];

void func_020c46d4(s32, u16);
void func_020ae3c8(s32);

void func_020ae23c(void) {
    switch (data_0213b2b4.state) {
        case 0:
            data_0213b2b4.state = 1;
            data_0213b890[7]    = 0;
            func_020c46d4(0x20, 0x16);
            break;
        case 1:
            if (data_0213b890[1] == 4) {
                if (data_0213b890[7] == 0) {
                    data_0213b2b4.state = 2;
                    func_020c46d4(0x20, data_0213ad48[2] == 0 ? 0x17 : 0x18);
                } else {
                    func_020ae3c8(2);
                }
            }
            break;
        default:
            if (data_0213b890[1] == 4) {
                func_020ae3c8(2);
            }
            break;
    }
}
