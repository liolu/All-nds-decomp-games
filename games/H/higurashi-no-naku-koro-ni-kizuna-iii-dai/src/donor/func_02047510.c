/* compiler: 2.0/sp2p2  */
/* func_0204a0e0 from valkyrie-profile-covenant-of-the-plume/src/auto/func_0204a0e0.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0C;
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
    s32 unk_1C;
    s32 unk_20;
    s32 unk_24;
} Config;
typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} SourceConfig;
typedef struct SourceVt SourceVt;
typedef struct {
    SourceVt *vt;
    s32 unk_04;
    s32 unk_08;
} Source;
struct SourceVt {
    s32 (*open)(Source *, SourceConfig *, u8 *, s32);
    void *unk_04[9];
    s32 (*getState)(Source *);
};
typedef struct {
    Source *unk_00;
    s32 unk_04;
    void *unk_08;
} Track;
typedef struct {
    Source *unk_00[2];
    Source *unk_08;
    s32 unk_0C;
    s32 unk_10;
    s32 unk_14;
    Track unk_18[2];
    s32 unk_30;
    u8 *unk_34;
    s32 unk_38[8];
    s32 unk_58;
    s32 unk_5C;
    s32 unk_60;
    s32 unk_64;
    s32 unk_68[3];
    u8 *unk_74;
    u8 *unk_78;
    s32 unk_7C;
    Config unk_80;
    s32 unk_A8;
    s32 unk_AC[4];
    s32 unk_BC;
    s32 unk_C0;
    s32 unk_C4;
    void *unk_C8;
    s32 unk_CC;
    s32 unk_D0;
    s32 unk_D4;
    s32 unk_D8;
} Player;
extern void func_02046a14(const char *);
extern void func_020463e0(void);
extern void func_020463ec(void);
extern void func_020476b8(Player *, s32);
extern void func_02047770(Player *, Track *, s32, s32);
extern void func_0204781c(Player *, Track *, s32, s32);
extern void func_02047a80(Player *);
extern void func_02047c7c(Player *, Track *);
extern const char data_020e5d84[];
void func_02047510(Player *self, s32 arg1) {
    s32 changed = 0;
    s32 after;
    s32 before;

    if (self->unk_58 == 0) {
        func_02046a14(data_020e5d84);
        return;
    }
    func_020463e0();
    after = self->unk_BC;
    if (after < 0) {
        before = -after;
        after  = 0;
    } else {
        before = 0;
    }
    if (self->unk_D8 == 1) {
        self->unk_C4 = self->unk_D4;
        self->unk_D4 = 0;
        self->unk_D8 = 0;
    }
    if (self->unk_64 != 0) {
        func_02047a80(self);
        if (self->unk_18[self->unk_14].unk_00->vt->getState(self->unk_18[self->unk_14].unk_00) != 0) {
            func_0204781c(self, &self->unk_18[self->unk_14], before, 2);
        }
        if (self->unk_18[self->unk_14].unk_00->vt->getState(self->unk_18[self->unk_14].unk_00) == 2) {
            func_02047770(self, &self->unk_18[self->unk_10], after, 0);
        } else {
            func_02047770(self, &self->unk_18[self->unk_10], 0, 0);
        }
        changed = 1;
    } else {
        if (self->unk_08->vt->getState(self->unk_08) != 0) {
            func_0204781c(self, &self->unk_18[self->unk_10], 0, 1);
        } else {
            func_02047770(self, &self->unk_18[self->unk_10], 0, 0);
            changed = 1;
        }
    }
    func_020463ec();
    if (changed == 1) {
        func_02047c7c(self, &self->unk_18[self->unk_10]);
        func_020476b8(self, arg1);
    }
}
