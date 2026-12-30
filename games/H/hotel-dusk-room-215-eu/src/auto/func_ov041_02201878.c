#include "m2c.h"

void func_020c5b58();
s32 func_020cf7dc();

typedef struct {
    s8 id;
    s8 unk_1;
    s16 x;
    s16 y;
    s16 w;
    s16 h;
    s8 unk_A;
    s8 unk_B;
} Button;

typedef struct {
    s32 left;
    s32 top;
    s32 right;
    s32 bottom;
} Rect;

typedef struct {
    u8 unk_000[0x2B4];
    s16 unk_2B4;
    u8 unk_2B6[0x162];
    Button buttons[29];
    s8 unk_574;
    s16 selected;
    s8 line[2][0x10];
    s8 code[2][0x10];
    s16 length;
    s16 row;
    s16 shown;
    s16 shownRow;
    u8 unk_5C0[6];
    s16 key;
    s16 turn;
} Obj;

void func_ov041_02201878(Obj *arg0) {
    s8 id;

    if (arg0->selected < 0) {
        return;
    }
    if (arg0->selected > 29) {
        return;
    }
    if (arg0->shown != -1) {
        return;
    }
    id = arg0->buttons[arg0->selected].id;
    switch (id) {
        case 'b':
            if (arg0->length == 0) {
                if (arg0->row < 0) {
                    arg0->row = 0;
                } else {
                    if (arg0->row > 0) {
                        arg0->row--;
                    }
                    arg0->length = func_020cf7dc(arg0->line[arg0->row]);
                }
            }
            arg0->length--;
            if (arg0->length < 0) {
                arg0->length = 0;
            }
            if (arg0->row < 0) {
                arg0->row = 0;
            }
            arg0->line[arg0->row][arg0->length] = 0;
            break;
        case 'e': {
            s16 i;

            if (arg0->row == 0) {
                arg0->row++;
                arg0->length = 0;
                return;
            }
            func_020c5b58(arg0->code, 0, 0x20);
            for (i = 0; i < arg0->row + 1; i++) {
                s16 count;
                s16 j;

                if (arg0->row != 0 && i == 0) {
                    count = 15;
                } else {
                    count = arg0->length;
                }

                for (j = 0; j < count; j++) {
                    s8 c = arg0->line[i][j];

                    if (c == 0) {
                        break;
                    }
                    if (c == ' ') {
                        arg0->code[i][j] = c;
                    } else {
                        arg0->code[i][j] = c + arg0->key;
                        while (arg0->code[i][j] > 'Z') {
                            arg0->code[i][j] -= 26;
                        }
                    }
                }
            }
            arg0->shown = 0;
            break;
        }
        case 's':
            if (arg0->length >= 15) {
                if (arg0->row != 0) {
                    return;
                }
                arg0->row++;
                arg0->length = 0;
            }
            arg0->line[arg0->row][arg0->length] = ' ';
            arg0->length++;
            break;
        default:
            if (arg0->length >= 15) {
                if (arg0->row != 0) {
                    return;
                }
                arg0->row++;
                arg0->length = 0;
            }
            arg0->line[arg0->row][arg0->length] = id;
            arg0->length++;
            break;
    }
}
