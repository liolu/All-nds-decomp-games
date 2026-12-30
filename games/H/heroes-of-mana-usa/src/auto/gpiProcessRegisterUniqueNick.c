/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct Q {
    s32 a;
    s32 b;
} Q;
s32 strncmp(s32, void *, s32);
s32 gpiAddCallback(s32, Q, s32 *, void *, s32);
void gpiCallErrorCallback(s32, s32, s32);
void gpiRemoveOperation(s32, void *);
void gpiSetErrorString(s32, void *);
void gpiSetError(s32, s32, void *);
s32 gpiCheckForError(s32, s32, s32);
s32 *DWCi_GsMalloc(s32);
extern u8 kGpKeyRn[];
extern u8 data_ov123_020db1e8[];
extern u8 data_ov123_020db218[];

s32 gpiProcessRegisterUniqueNick(s32 connection, u8 *operation, s32 input) {
    Q callback;
    s32 *arg;
    s32 result;
    s32 z;

    if (gpiCheckForError(connection, input, 1) != 0) {
        return 4;
    }
    if (strncmp(input, kGpKeyRn, 4) != 0) {
        gpiSetError(connection, 1, data_ov123_020db1e8);
        gpiCallErrorCallback(connection, 3, 1);
        return 3;
    }
    callback = *(Q *) (operation + 0xC);
    if (callback.a != 0) {
        arg = DWCi_GsMalloc(4);
        if (arg == NULL) {
            gpiSetErrorString(connection, data_ov123_020db218);
            return 1;
        }
        *arg   = 0;
        result = gpiAddCallback(connection, callback, arg, operation, 0);
        if (result != 0) {
            return result;
        }
    }
    gpiRemoveOperation(connection, operation);
    return 0;
}
