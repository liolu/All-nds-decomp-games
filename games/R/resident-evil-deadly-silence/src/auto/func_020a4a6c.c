/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 wait;
    s8 direction;
    u8 delay;
} Cursor;
typedef struct {
    u8 pad[0x25];
    u8 row;
    u8 pad26[0x26];
    Cursor *cursor;
} Menu;
typedef struct {
    u8 *value;
    u8 pad4;
    u8 count;
    u8 pad6[2];
} Option;
typedef struct {
    u16 held;
    u16 pressed;
} Keys;

s32 func_020133a8(s32);
void func_020a4a34(void);
void func_020b8324(s32);
extern Menu data_0213b890;
extern Keys data_0213ad3c;
extern Option data_02121504[];

void func_020a4a6c(void) {
    s32 index;
    s32 row;
    s32 touch;
    s32 step;

    if (data_0213b890.cursor->wait != 0) {
        data_0213b890.cursor->wait--;
        return;
    }
    step  = 0;
    row   = data_0213b890.row;
    touch = func_020133a8(0);
    if (touch != -1) {
        if (touch == 6) {
            func_020a4a34();
            return;
        }
        if (touch & 1) {
            step = 1;
        } else {
            step = -1;
        }
        row = touch >> 1;
    } else {
        switch (data_0213ad3c.pressed & 0xF) {
            case 4:
                row--;
                func_020b8324(12);
                break;
            case 8:
                row++;
                func_020b8324(12);
                break;
            case 2:
                step = -1;
                break;
            case 1:
                step = 1;
                break;
        }
        if (data_0213ad3c.pressed & 0x4030) {
            func_020a4a34();
            return;
        }
    }
    index                           = (u32) (row + 3) % 3;
    data_0213b890.row               = index;
    data_0213b890.cursor->direction = step;
    if (step != 0) {
        Option *option;
        u8 *value;
        data_0213b890.cursor->wait = 4;
        option                     = &data_02121504[index];
        value                      = data_02121504[index].value;
        step += *value;
        if (step < 0) {
            step = option->count - 1;
        }
        if (option->count <= step) {
            step = 0;
        }
        *value = step;
        func_020b8324(13);
    }
}
