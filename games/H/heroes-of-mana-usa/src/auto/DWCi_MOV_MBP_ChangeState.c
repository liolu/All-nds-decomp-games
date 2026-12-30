#include "m2c.h"

extern s16 *sMbpState;

void DWCi_MOV_MBP_ChangeState(s16 state) {
    *sMbpState = state;
}
