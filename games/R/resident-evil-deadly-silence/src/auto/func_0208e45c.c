/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x50];
    u8 cursor;
    u8 unk_51[3];
    u8 state;
    u8 unk_55[5];
    u16 timer;
    u8 unk_5c[0x1C];
    void (*draw)(void);
    u8 pad7C[4];
    void *window;
    u8 pad84[0x154];
    s32 sine;
    s32 cosine;
} Task;

extern Task data_0213b890;

typedef struct {
    u16 unk0;
    u16 unk2;
} Keys;

extern Keys data_0213ad30;
extern u16 data_0213ad84;

s32 func_020133a8(s32);
void func_0206fcf8(s32, s32, s32, s32);
s32 func_0208e2f0(void);
void func_02090700(s32);
void func_02090744(s32);
void func_02090780(s32);
void func_02090954(s32);

void func_0208e45c(void) {
    s32 key;
    s32 choice;
    u8 previous;

    if (data_0213b890.timer != 0) {
        data_0213b890.timer--;
        return;
    }
    if (data_0213ad84 != 0) {
        return;
    }
    key      = func_0208e2f0();
    previous = data_0213b890.cursor;
    choice   = func_020133a8(0);
    switch (key) {
        default:
            if (data_0213ad30.unk2 & 0xC0) {
                data_0213b890.cursor = (data_0213b890.cursor + 1) & 1;
            } else if (choice != -1) {
                if (choice == data_0213b890.cursor) {
                    goto decide;
                }
                data_0213b890.cursor = choice;
            }
            if (previous != data_0213b890.cursor) {
                func_02090780(0);
            }
            break;
        case 1:
        decide:
            if (data_0213b890.cursor == 0) {
                func_0206fcf8(4, 1, 1, 0x80);
            } else {
                func_0206fcf8(3, 1, 1, 0x80);
            }
            func_02090700(0);
            data_0213b890.state++;
            break;
        case 2:
            func_0206fcf8(4, 1, 1, 0x80);
            func_02090744(0);
            func_02090954(15);
            data_0213b890.cursor = 99;
            data_0213b890.state++;
            break;
    }
}
