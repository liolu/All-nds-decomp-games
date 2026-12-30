#include "m2c.h"

void func_0208b83c();
void func_0209bc04();
s32 func_020cf7dc();
void func_ov041_022001f4();
s32 func_02072c90();
s32 func_020cf72c();
extern u8 data_02105024[];
extern u8 data_ov041_022027c8[];
extern u8 data_ov041_022027e8[];
extern u8 *data_ov041_0220259c[];
extern u8 *data_ov041_02202584[];
extern s16 data_ov041_02202520;

typedef struct {
    u8 unk_000[0x2AE];
    s16 unk_2AE;
    s16 unk_2B0;
    s16 unk_2B2;
    u8 unk_2B4[0x162];
    s16 mode;
    u8 unk_418[0x180];
    u8 name[2][0x10];
    s16 unk_5B8;
    s16 unk_5BA;
    s16 unk_5BC;
    s16 unk_5BE;
    u8 unk_5C0[6];
    s16 unk_5C6;
    u8 unk_5C8[3];
    u8 unk_5CB;
    s16 unk_5CC;
    u8 unk_5CE[4];
    u8 flag;
} Obj;

void func_ov041_02201e20(Obj *arg0) {
    if (arg0->unk_5BC < 0) {
        return;
    }
    arg0->unk_2B2++;
    if (arg0->unk_2B2 % 10 != 0) {
        return;
    }
    if (arg0->unk_5BE < arg0->unk_5BA) {
        if (arg0->unk_5BC < func_020cf7dc(arg0->name[arg0->unk_5BE])) {
            arg0->unk_5BC++;
            return;
        }
        arg0->unk_5BE++;
        arg0->unk_5BC = 0;
        return;
    }
    if (arg0->unk_5BC < arg0->unk_5B8) {
        s16 i;
        s32 found;

        arg0->unk_5BC++;
        if (arg0->unk_5BC != arg0->unk_5B8 || arg0->unk_5CB != 0) {
            return;
        }
        if (arg0->unk_5C6 != func_02072c90()) {
            return;
        }
        found = 0;
        for (i = 0; i < 3; i++) {
            func_0209bc04(data_ov041_022027c8, data_ov041_02202584[i * 2], data_ov041_02202584[i * 2 + 1]);
            func_0209bc04(data_ov041_022027e8, arg0->name[0], arg0->name[1]);
            if (arg0->mode == 0 || arg0->mode == 3) {
                if (func_020cf72c(arg0->name[0], data_ov041_02202584[i * 2], func_020cf7dc(data_ov041_02202584[i * 2])) == 0 &&
                    func_020cf72c(arg0->name[1], data_ov041_02202584[i * 2 + 1],
                                  func_020cf7dc(data_ov041_02202584[i * 2 + 1])) == 0) {
                    found = 1;
                    break;
                }
                if (func_020cf72c(arg0->name[0], data_ov041_0220259c[i * 2], func_020cf7dc(data_ov041_0220259c[i * 2])) == 0 &&
                    func_020cf72c(arg0->name[1], data_ov041_0220259c[i * 2 + 1],
                                  func_020cf7dc(data_ov041_0220259c[i * 2 + 1])) == 0) {
                    found      = 1;
                    arg0->flag = 1;
                    break;
                }
            } else if (arg0->mode == 2) {
                if (func_020cf72c(arg0->name[0], data_ov041_0220259c[i * 2], func_020cf7dc(data_ov041_0220259c[i * 2])) == 0 &&
                    func_020cf72c(arg0->name[1], data_ov041_0220259c[i * 2 + 1],
                                  func_020cf7dc(data_ov041_0220259c[i * 2 + 1])) == 0) {
                    found = 1;
                    break;
                }
            }
        }
        if (found != 0) {
            arg0->unk_2B2 = 0;
            arg0->unk_2B0 = 0;
            arg0->unk_2AE = 2;
        }
        return;
    }
    if (arg0->unk_2B2 > arg0->unk_5B8 * 10 + 200) {
        arg0->unk_2B2 = 0;
        func_ov041_022001f4(arg0);
        arg0->unk_5CC++;
        if (arg0->mode == 0 || arg0->mode == 3) {
            if (arg0->unk_5CC >= data_ov041_02202520) {
                func_0208b83c(data_02105024, 0);
                arg0->unk_2AE = 1;
            }
        }
    }
}
