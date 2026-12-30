/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"

void DWCi_StopMatching(s32, s32);

s32 DWCi_HandleNNResult(s32 nnResult) {
    s32 err;

    if (nnResult == 0) {
        return 0;
    }
    switch (nnResult) {
        case 1:
            return 1;
        case 2:
            return 2;
    }
    err = 6;
    if (err != 0) {
        DWCi_StopMatching(err, 0xFFFEB007);
    }
    return nnResult;
}
