/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s8 used;
    s8 stat;
    s8 unk2;
    s8 unk3;
    void *unk4;
    void *unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    s8 unk44;
    s8 unk45;
    s8 unk46;
    s8 unk47;
    s8 unk48;
    s8 unk49;
    s8 unk4A;
    s8 unk4B;
    s32 unk4C;
    char *unk50;
    s32 unk54;
    s32 unk58;
    s32 unk5C;
} Stm;

void func_020deb20(char *msg, char *fname);
void func_020e5814(void *fp);
void func_020e03bc(void);
void func_020e03b0(void);
void *func_020e5a00(char *fname, s32 atr, s32 rw);
void func_020e5754(void *fp, s32 ofst, s32 org);
s32 func_020e57b4(void *fp);
s32 func_020e5578(char *fname);

s32 func_020e564c(void *fp);
void func_020e0770(Stm *stm);

void func_020e04f8(Stm *stm) {
    s32 opened;
    s32 nsct;
    s32 size;
    void *fp;

    if (stm->unk2 == 0) {
        if (stm->unk48 == 1) {
            stm->unk48 = 0;
            if (stm->unk47 == 0) {
                stm->stat = 1;
            }
        }
        if (stm->unk46 == 1) {
            fp = stm->unk8;
            if (fp != 0) {
                stm->unk8 = 0;
                func_020e5814(fp);
            }
            func_020e03bc();
            stm->unk46 = 0;
            stm->unk49 = 0;
            func_020e03b0();
        }
        func_020e03bc();
        opened = 0;
        if (stm->unk45 == 1) {
            if (stm->unk49 == 0) {
                stm->unk49 = 1;
                func_020e03b0();
                opened = 1;
                if (stm->unk8 == 0) {
                    stm->unk8 = func_020e5a00(stm->unk50, stm->unk54, 0);
                    if (stm->unk8 == 0) {
                        func_020deb20(data_0212ff14, stm->unk50);
                        stm->stat  = 4;
                        stm->unk49 = 0;
                        stm->unk45 = 0;
                        return;
                    }
                }
            }
            if (stm->unk49 == 1) {
                if (opened == 0) {
                    func_020e03b0();
                }
                if (stm->unk45 == 1 && stm->unk46 == 1) {
                    return;
                }
                func_020e5754(stm->unk8, 0, 2);
                nsct = func_020e57b4(stm->unk8);
                if (stm->unk54 != 0) {
                    size = nsct << 11;
                } else {
                    size = func_020e5578(stm->unk50);
                }
                func_020e5754(stm->unk8, 0, 0);
                if (stm->unk10 == 0x7FFFF800) {
                    stm->unk10 = size;
                    stm->unk14 = nsct;
                }
                if (stm->unkC > nsct) {
                    stm->unkC = nsct;
                }
                if (stm->unk14 + stm->unkC > nsct) {
                    stm->unk14 = nsct - stm->unkC;
                    stm->unk10 = stm->unk14 << 11;
                }
                func_020e0da8(stm, 0);
                stm->unk45 = 0;
                if (func_020e564c(stm->unk8) == 3) {
                    func_020deb20(data_0212ff40, stm->unk50);
                    fp = stm->unk8;
                    if (fp != 0) {
                        stm->unk8 = 0;
                        func_020e5814(fp);
                    }
                    stm->stat  = 4;
                    stm->unk49 = 0;
                    stm->unk45 = 0;
                    return;
                }
            }
        } else {
            func_020e03b0();
        }
        if (stm->unk47 == 1) {
            stm->unk47 = 0;
        }
    }
    if (stm->stat == 2 && stm->unk49 == 1 && stm->unk45 == 0) {
        func_020e0770(stm);
    }
}
