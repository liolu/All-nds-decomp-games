/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 unk_00;
    u32 type;
} Ent;

typedef struct {
    Ent *all[0x181];
    Ent *list1[0x80];
    Ent *unk804;
    Ent *list3[0x40];
    Ent *list4[0x40];
    Ent *list5[0x20];
    Ent *list6[0x40];
    Ent *list7[0x20];
    s32 numAll;
    s32 num1;
    s32 num3;
    s32 num4;
    s32 num5;
    s32 num6;
    s32 num7;
    Ent *sub[0x2a];
    Ent *sub1[0xa];
    Ent *unkCF4;
    Ent *sub3[0xa];
    Ent *sub4[0xa];
    Ent *sub5[0xa];
    Ent *sub6[0xa];
    Ent *sub7[0xa];
    s32 numSub;
    s32 numSub1;
    s32 numSub3;
    s32 numSub4;
    s32 numSub5;
    s32 numSub6;
    s32 numSub7;
    s32 unkDDC[6];
    s32 first7;
} Mgr;

extern char data_021c0570[];
Ent *func_02040c44(void *, s32);
s32 func_02057e04(Ent *);

void func_0206d5a4(Mgr *self) {
    s32 i;
    Ent *ent;

    self->numAll = self->num1 = self->num3 = self->num4 = self->num5 = self->num6 = self->num7 = 0;
    self->numSub = self->numSub1 = self->numSub3 = self->numSub4 = self->numSub5 = self->numSub6 = self->numSub7 = 0;
    self->unk804 = 0;
    self->unkCF4 = 0;
    for (i = 0; (ent = func_02040c44(data_021c0570, i)) != 0; i++) {
        if (func_02057e04(ent) == 1 || func_02057e04(ent) == 0) {
            switch (ent->type) {
            case 1:
                self->list1[self->num1] = ent;
                self->num1++;
                break;
            case 2:
                self->unk804 = ent;
                break;
            case 3:
                self->list3[self->num3] = ent;
                self->num3++;
                break;
            case 4:
                self->list4[self->num4] = ent;
                self->num4++;
                break;
            case 5:
                self->list5[self->num5] = ent;
                self->num5++;
                break;
            case 6:
                self->list6[self->num6] = ent;
                self->num6++;
                break;
            case 7:
                self->list7[self->num6] = ent;
                self->num7++;
                break;
            }
            self->all[self->numAll] = ent;
            if (self->numAll < 0x180) {
                self->numAll++;
            }
        }
        if (func_02057e04(ent) == 2) {
            switch (ent->type) {
            case 1:
                self->sub1[self->numSub1] = ent;
                self->numSub1++;
                break;
            case 2:
                self->unkCF4 = ent;
                break;
            case 3:
                self->sub3[self->numSub3] = ent;
                self->numSub3++;
                break;
            case 4:
                self->sub4[self->numSub4] = ent;
                self->numSub4++;
                break;
            case 5:
                self->sub5[self->numSub5] = ent;
                self->numSub5++;
                break;
            case 6:
                self->sub6[self->numSub6] = ent;
                self->numSub6++;
                break;
            case 7:
                if (self->first7 <= self->numSub7) {
                    ent = self->list7[self->numSub7];
                }
                self->numSub7++;
                break;
            }
            self->sub[self->numSub] = ent;
            if (self->numSub < 0x29) {
                self->numSub++;
            }
        }
    }
    if (self->numAll < 0x181) {
        self->all[self->numAll] = 0;
    }
    if (self->num1 < 0x80) {
        self->list1[self->num1] = 0;
    }
    if (self->num3 < 0x40) {
        self->list3[self->num3] = 0;
    }
    if (self->num4 < 0x40) {
        self->list4[self->num4] = 0;
    }
    if (self->num5 < 0x20) {
        self->list5[self->num5] = 0;
    }
    if (self->num6 < 0x40) {
        self->list6[self->num6] = 0;
    }
    if (self->num7 < 0x20) {
        self->list7[self->num7] = 0;
    }
    if (self->numSub < 0x2a) {
        self->sub[self->numSub] = 0;
    }
    if (self->numSub1 < 0xa) {
        self->sub1[self->numSub1] = 0;
    }
    if (self->numSub3 < 0xa) {
        self->sub3[self->numSub3] = 0;
    }
    if (self->numSub4 < 0xa) {
        self->sub4[self->numSub4] = 0;
    }
    if (self->numSub5 < 0xa) {
        self->sub5[self->numSub5] = 0;
    }
    if (self->numSub6 < 0xa) {
        self->sub6[self->numSub6] = 0;
    }
    if (self->numSub7 < 0xa) {
        self->sub7[self->numSub7] = 0;
    }
}
