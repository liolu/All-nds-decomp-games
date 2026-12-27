/* compiler: 2.0/sp1p5 */
/* hand-written; logic complete. */
#include "m2c.h"

struct Date {
    s16 a;
    s8 b;
    s8 c;
};
struct Cmd {
    s32 unk_0;
    s32 year;
    s32 month;
    s32 mode;
    u32 price;
    s32 id;
};
struct Game {
    u8 pad[0x10];
    u32 money;
};
extern struct Game *data_021c8c5c;
s32 func_02075f84();
s32 func_02076df8(void *, struct Date, u32, s32);
void func_020ba1b8();
void func_020c62fc();
void func_0212fe94();

s32 func_02078d60(u8 *arg0, s32 arg1, struct Cmd *cmd) {
    struct Date date;

    date.a = cmd->year;
    date.b = cmd->month;
    date.c = 0;
    if (cmd->id == 0x77) {
        *(s32 *) (arg0 + 0x2DE8) = 0x65;
        arg0[0x251C]             = 1;
        arg0[0x2511]             = 1;
        return 1;
    }
    if (date.a == -1) {
        s32 r;
        if (cmd->price > data_021c8c5c->money) {
            func_0212fe94(arg1 + 8, 0x399, 0, 0, 0, 0, 0, 0, 0);
            return 1;
        }
        r = func_02075f84(arg0 + 0x2560, cmd->id);
        func_020ba1b8(-cmd->price);
        func_0212fe94(arg1 + 8, 0x398, 0, 0, 0, 0, 0, 0, 0);
        if (r != 0) {
            func_020c62fc(6, 1, 1);
            arg0[0x251D] = 1;
        }
        return 1;
    }
    if (cmd->price > data_021c8c5c->money) {
        func_0212fe94(arg1 + 8, 0x399, 0, 0, 0, 0, 0, 0, 0);
        return 1;
    }
    if (cmd->mode == 0) {
        date.c = 1;
    } else {
        date.c = *(s8 *) (arg0 + 0x256A) * 10 + *(s8 *) (arg0 + 0x2568);
    }
    switch (func_02076df8(arg0 + 0x2560, date, cmd->price, 0)) {
        case 1:
            func_0212fe94(arg1 + 8, 0x395, 0, 0, 0, 0, 0, 0, 0);
            break;
        case 2:
            func_0212fe94(arg1 + 8, 0x395, 0, 0, 0, 0, 0, 0, 0);
            break;
        case 3:
            func_0212fe94(arg1 + 8, 0x395, 0, 0, 0, 0, 0, 0, 0);
            break;
        case 4:
            func_0212fe94(arg1 + 8, 0x395, 0, 0, 0, 0, 0, 0, 0);
            break;
        case 5:
            func_0212fe94(arg1 + 8, 0x392, 0, 0, 0, 0, 0, 0, 0);
            break;
        case 6:
            func_0212fe94(arg1 + 8, 0x391, 0, 0, 0, 0, 0, 0, 0);
            break;
        case 7:
            func_0212fe94(arg1 + 8, 0x394, 0, 0, 0, 0, 0, 0, 0);
            break;
        case 8:
            func_0212fe94(arg1 + 8, 0x393, 0, 0, 0, 0, 0, 0, 0);
            break;
        case 9:
            func_0212fe94(arg1 + 8, 0x39A, 0, 0, 0, 0, 0, 0, 0);
            return 1;
        case 0:
        default:
            break;
    }
    {
        s32 r                    = func_02075f84(arg0 + 0x2560, cmd->id);
        *(s32 *) (arg0 + 0x2578) = 0;
        if (r != 0) {
            func_020c62fc(6, 1, 1);
            arg0[0x251D] = 1;
        }
    }
    return 0;
}
