#include "m2c.h"

typedef struct {
    s16 kind;
    u8 unk_02[0x22];
} Slot;

typedef struct {
    u8 unk_000[0x2ba];
    s16 unk_2B6;
    u8 unk_2B8[0x844];
    Slot slots[2];
} Obj;

s32 func_020999b0();
s32 func_0209a730();
extern u8 data_02113694[];
extern s8 data_ov034_02208dbc[];

s32 func_ov034_02204408(Obj *arg0) {
    s32 digit;
    s16 i;
    s16 number;

    if (arg0->slots[1].kind == 11) {
        if (arg0->slots[0].kind == 20) {
            if (func_020999b0(data_02113694, 0x26) == 0) {
                return 0;
            }
        }
        if (arg0->slots[0].kind == 11) {
            if (func_020999b0(data_02113694, 0x22) == 0) {
                return 1;
            }
        }
        if (arg0->slots[0].kind == 12) {
            if (func_020999b0(data_02113694, 0x23) == 0) {
                return 2;
            }
        }
        if (arg0->slots[0].kind == 13) {
            if (func_020999b0(data_02113694, 0x24) == 0) {
                return 3;
            }
        }
    }
    number = 0;
    digit  = 0;
    for (i = 1; i >= 0; i--) {
        number *= 10;
        switch (arg0->slots[i].kind) {
            case 20:
                digit = 0;
                break;
            case 11:
                digit = 1;
                break;
            case 12:
                digit = 2;
                break;
            case 13:
                digit = 3;
                break;
            case 14:
                digit = 4;
                break;
            case 15:
                digit = 5;
                break;
            case 16:
                digit = 6;
                break;
            case 17:
                digit = 7;
                break;
            case 18:
                digit = 8;
                break;
            case 19:
                digit = 9;
                break;
        }
        number += digit;
    }
    if (number == data_ov034_02208dbc[arg0->unk_2B6]) {
        if (func_0209a730(data_02113694) != 0) {
            if (func_020999b0(data_02113694, 0x4F) == 0) {
                return 5;
            }
        } else if (func_020999b0(data_02113694, 0x4E) == 0) {
            return 4;
        }
    }
    return -1;
}
