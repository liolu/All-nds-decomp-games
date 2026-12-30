/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct Q6 {
    s32 v[6];
} Q6;

extern Q6 data_ov091_020d1680;
extern Q6 data_ov091_020d16c8;

s32 GetUnitStatus(s32);
void Routine_SetEvPosFadeIn(void);
void Routine_SetEvPos(s32);
void Routine_DeleteEvPos(s32);
void RecoverHpOrResourceByPer(s32, s32);

s32 Scenario86_SpawnCampReinforcements(s32 arg0) {
    Q6 cnt = data_ov091_020d1680;
    Q6 off = data_ov091_020d16c8;
    s32 *pc;
    s32 i;
    s32 j;
    s32 t;
    s32 p;
    s32 k;
    s32 m;
    s32 flag;
    s32 ret;

    ret  = 0;
    flag = 0;

    for (i = 0; i < 6; i++) {
        t = i + 0xF04;
        if (GetUnitStatus(t) == 2 || GetUnitStatus(t) == 3) {
            pc = cnt.v;
            for (j = 0; j < pc[i]; j++) {
                if (GetUnitStatus(off.v[i] + 0xF0E + j) == 0) {
                    flag = 1;
                    Routine_SetEvPosFadeIn();
                    Routine_SetEvPos(off.v[i] + 3 + j);
                    RecoverHpOrResourceByPer((u32) off.v[i] + 0xF0E + j, 100);
                }
                if (i == 4 && flag == 0 && GetUnitStatus(j + 0xF19) == 0) {
                    Routine_SetEvPosFadeIn();
                    Routine_SetEvPos(j + 0xE);
                    RecoverHpOrResourceByPer(j + 0xF19, 100);
                }
                if (i == 5 && flag == 0 && GetUnitStatus(j + 0xF1E) == 0) {
                    Routine_SetEvPosFadeIn();
                    Routine_SetEvPos(j + 0x13);
                    RecoverHpOrResourceByPer(j + 0xF1E, 100);
                }
            }
        } else {
            if (i < 4 && arg0 == 0) {
                ret++;
            }
            if (arg0 > 0) {
                ret++;
            }
            pc = cnt.v;
            for (j = 0; j < pc[i]; j++) {
                p = off.v[i] + 0xF0E + j;
                k = j + 0xF19;
                m = j + 0xF1E;
                if (GetUnitStatus(p) == 2 || GetUnitStatus(p) == 3) {
                    Routine_DeleteEvPos(off.v[i] + 3 + j);
                }
                if ((i == 4 && GetUnitStatus(k) == 2) || GetUnitStatus(k) == 3) {
                    Routine_DeleteEvPos(j + 0xE);
                }
                if ((i == 5 && GetUnitStatus(m) == 2) || GetUnitStatus(m) == 3) {
                    Routine_DeleteEvPos(j + 0x13);
                }
            }
        }
    }
    return ret;
}
