#include "m2c.h"

void func_0208ad44();
void func_0209bb68();
s32 func_020cc63c();
void func_ov041_021fd7b4();
s32 func_02072668();
s32 func_020cc6b4();
extern u8 data_02101f88[];
extern u8 data_ov041_021ffc44[];
extern u8 data_ov041_021ffc64[];
extern u8 *data_ov041_021ffa4c[];
extern u8 *data_ov041_021ffa34[];
extern s16 data_ov041_021ffa00;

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

void func_ov041_021ff300(Obj *arg0) {
    if (arg0->unk_5BC < 0) {
        return;
    }
    arg0->unk_2B2++;
    if (arg0->unk_2B2 % 10 != 0) {
        return;
    }
    if (arg0->unk_5BE < arg0->unk_5BA) {
        if (arg0->unk_5BC < func_020cc63c(arg0->name[arg0->unk_5BE])) {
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
        if (arg0->unk_5C6 != func_02072668()) {
            return;
        }
        found = 0;
        for (i = 0; i < 3; i++) {
            func_0209bb68(data_ov041_021ffc44, data_ov041_021ffa34[i * 2], data_ov041_021ffa34[i * 2 + 1]);
            func_0209bb68(data_ov041_021ffc64, arg0->name[0], arg0->name[1]);
            if (arg0->mode == 0 || arg0->mode == 3) {
                if (func_020cc6b4(arg0->name[0], data_ov041_021ffa34[i * 2], func_020cc63c(data_ov041_021ffa34[i * 2])) == 0 &&
                    func_020cc6b4(arg0->name[1], data_ov041_021ffa34[i * 2 + 1],
                                  func_020cc63c(data_ov041_021ffa34[i * 2 + 1])) == 0) {
                    found = 1;
                    break;
                }
                if (func_020cc6b4(arg0->name[0], data_ov041_021ffa4c[i * 2], func_020cc63c(data_ov041_021ffa4c[i * 2])) == 0 &&
                    func_020cc6b4(arg0->name[1], data_ov041_021ffa4c[i * 2 + 1],
                                  func_020cc63c(data_ov041_021ffa4c[i * 2 + 1])) == 0) {
                    found      = 1;
                    arg0->flag = 1;
                    break;
                }
            } else if (arg0->mode == 2) {
                if (func_020cc6b4(arg0->name[0], data_ov041_021ffa4c[i * 2], func_020cc63c(data_ov041_021ffa4c[i * 2])) == 0 &&
                    func_020cc6b4(arg0->name[1], data_ov041_021ffa4c[i * 2 + 1],
                                  func_020cc63c(data_ov041_021ffa4c[i * 2 + 1])) == 0) {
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
        func_ov041_021fd7b4(arg0);
        arg0->unk_5CC++;
        if (arg0->mode == 0 || arg0->mode == 3) {
            if (arg0->unk_5CC >= data_ov041_021ffa00) {
                func_0208ad44(data_02101f88, 0);
                arg0->unk_2AE = 1;
            }
        }
    }
}
