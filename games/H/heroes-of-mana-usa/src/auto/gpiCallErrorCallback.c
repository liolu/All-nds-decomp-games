/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} S;
typedef struct {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fc;
} Q;
typedef struct {
    u8 p0[0x1a4];
    S s;
    u8 p1[0x418 - 0x1ac];
    s32 f418;
    s32 f41c;
} R;

extern void __msl_assertion_failed(void *, void *, s32, s32);
extern void gpiAddCallback(R **, S, Q *, s32, s32);
extern Q *DWCi_GsMalloc(s32);
extern u8 data_ov123_020da274[];
extern u8 data_ov123_020da2a8[];
extern u8 data_ov123_020da2bc[];
extern u8 data_ov123_020da2d4[];

void gpiCallErrorCallback(R **connection, s32 result, s32 fatal) {
    S callback;
    Q *arg;
    R *iconnection;

    iconnection = *connection;
    if (iconnection == NULL) {
        __msl_assertion_failed(data_ov123_020da2a8, data_ov123_020da274, 0, 0x23);
    }
    if (result == 0) {
        __msl_assertion_failed(data_ov123_020da2bc, data_ov123_020da274, 0, 0x24);
    }
    if (fatal != 1) {
        if (fatal != 0) {
            __msl_assertion_failed(data_ov123_020da2d4, data_ov123_020da274, 0, 0x25);
        }
    }
    if (fatal == 1) {
        iconnection->f41c = 1;
    }
    callback = iconnection->s;
    if (callback.a == 0) {
        return;
    }
    arg = DWCi_GsMalloc(0x10);
    if (arg != NULL) {
        arg->f0 = result;
        arg->fc = fatal;
        arg->f4 = iconnection->f418;
        arg->f8 = (s32) iconnection;
    }
    gpiAddCallback(connection, callback, arg, 0, 1);
}
