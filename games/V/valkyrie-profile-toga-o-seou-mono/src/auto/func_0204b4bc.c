/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020212b8 from https://github.com/Yotona/twewy libs/cri/src/acsvhl.c (license: CC0-1.0), reused by tools/donor_match.py
 */
typedef struct {
    char unk_00;
    int unk_04;
    int unk_08;
    int unk_0C;
    int unk_10;
    int unk_14;
    char unk_18;
    int unk_1C;
    int unk_20;
    int unk_24;
    int unk_28;
    char unk_2C[4];
    char unk_30[4];
    char unk_34[4];
    char unk_38[4];
    char unk_3C[4];
    char unk_40[4];
} ACSFDR;
extern void func_0204a9dc(ACSFDR *fdr, int param_2, int param_3, int param_4, int param_5);
typedef struct {
    char unk_00[0x0C];
    struct ACSSND *unk_0C;
    char unk_10[0x10];
    ACSFDR *fdrHndl;
    char unk_24[0x34];
    int unk_58;
    char unk_5C[0x4C];
    int numAdxt;
    char unk_AC;
    int unk_B0;
    int unk_B4;
    int unk_B8;
    int unk_BC;
    int unk_C0;
    char unk_C4[0x8];
    int unk_CC;
    int unk_D0;
    char unk_D4[0xC];
} ACSSND;
typedef struct {
    ACSSND **snd;
    ACSFDR *unk_04;
    ACSFDR fdr;
    int unk_4C;
    char unk_50;
    char unk_51[0x3];
    int unk_54;
    int unk_58;
    int unk_5C;
} ACSVHL;
extern void func_0204b6d4(ACSVHL *vhl, char param_2);
extern int func_0204b6dc(ACSVHL *vhl);
extern int func_0204b708(ACSVHL *vhl);
void func_0204b4bc(ACSVHL *vhl, int param_2) {
    int idx;
    int bVar1 = 0;

    for (idx = 0; idx < 4; idx++) {
        ACSSND *snd = vhl->snd[idx];
        if (snd != 0 && func_02049b7c(snd) != 0 && func_02049cdc(snd) == 2) {
            switch (func_02049c74(snd)) {
                case 1:
                case 2:
                    if (func_02049c3c(snd) == 0) {
                        bVar1 = 1;
                    }
                    break;
                case 3:
                case 4:
                    break;
            }
        }
    }

    switch (vhl->unk_50) {
        case 0:
            if (bVar1 == 1) {
                func_0204a9dc(vhl->unk_04, -vhl->unk_5C, vhl->unk_54, 0, 0);
                func_0204b6d4(vhl, 1);
            }
            break;
        case 1:
            if (bVar1 == 0) {
                func_0204a9dc(vhl->unk_04, 0, func_0204b6dc(vhl), 0, 0);
                func_0204b6d4(vhl, 3);
            } else {
                if (func_0204a9b4(vhl->unk_04) == 0) {
                    func_0204b6d4(vhl, 2);
                }
            }
            break;
        case 2:
            if (bVar1 == 0) {
                func_0204a9dc(vhl->unk_04, 0, vhl->unk_58, 0, 0);
                func_0204b6d4(vhl, 3);
            }
            break;
        case 3:
            if (bVar1 == 1) {
                func_0204a9dc(vhl->unk_04, -vhl->unk_5C, func_0204b708(vhl), 0, 0);
                func_0204b6d4(vhl, 1);
            } else {
                if (func_0204a9b4(vhl->unk_04) == 0) {
                    func_0204b6d4(vhl, 0);
                }
            }
            break;
    }
    func_0204aa78(vhl->unk_04);
}
void func_0204b6d4(ACSVHL *vhl, char param_2);
int func_0204b6dc(ACSVHL *vhl);
int func_0204b708(ACSVHL *vhl);
