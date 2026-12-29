/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Room {
    u8 id;
    u8 stage;
    u8 player;
    u8 unk_03;
    u8 unk_04;
} Room;

typedef struct Work {
    u8 unk_00[0x1E];
    u8 flags;
} Work;

extern u16 data_0213ad84;
extern Room data_0213ad48;
extern Work data_0213b890;
extern u8 data_0213be00[];
void func_02092bac(void);
s32 func_020b39e4(void *flags, s32 bit);
void func_020b3a24(void *flags, s32 bit);
s32 func_020be0a0(s32 a);
void func_02072090(u8 a, u8 b);
void func_020c46c8(s32 a, s32 b);
void func_020c46b4(s32 a);
void func_020be348(s32 a, s32 b);

void func_020be388(void) {
    if (data_0213ad84 == 0) {
        func_02092bac();
        if (func_020b39e4(data_0213be00, 0x7E)) {
            data_0213b890.flags |= 1;
        }
        if (func_020be0a0(0x38)) {
            data_0213b890.flags |= 2;
        }
        switch (data_0213ad48.stage) {
            case 2:
            case 3:
                data_0213ad48.stage -= 2;
                data_0213ad48.unk_04 = 0;
                func_02072090(data_0213ad48.player, data_0213ad48.stage);
                func_020c46c8(23, 1);
                break;
            default:
                data_0213ad48.unk_04 = 0;
                func_02072090(data_0213ad48.player, data_0213ad48.stage);
                func_020b3a24(data_0213be00, 0x7B);
                if (data_0213b890.flags & 1) {
                    func_020b3a24(data_0213be00, 0x7E);
                    func_020be348(10, 4);
                }
                if (data_0213b890.flags & 2) {
                    func_020be348(0x38, 1);
                }
                if (data_0213b890.flags != 0) {
                    func_020c46c8(23, 1);
                } else {
                    func_020c46b4(0);
                }
                break;
        }
    }
}
