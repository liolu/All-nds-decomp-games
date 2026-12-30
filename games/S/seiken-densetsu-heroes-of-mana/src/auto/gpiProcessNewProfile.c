/* compiler: 1.2/sp3 */
#include "m2c.h"
typedef struct {
    s32 a;
    s32 b;
} P;
typedef struct {
    s32 x;
    s32 y;
} Node;
typedef struct {
    u8 pad[0xC];
    s32 f0c;
    s32 f10;
} Arg;
s32 strncmp(void *, void *, s32);
s32 atol(void *);
s32 gpiAddCallback(void *, P, Node *, void *, s32);
void gpiCallErrorCallback(void *, s32, s32);
void gpiRemoveOperation(void *, void *);
void gpiSetErrorString(void *, void *);
void gpiSetError(void *, s32, void *);
s32 gpiValueForKey(void *, void *, void *, s32);
s32 gpiCheckForError(void *, void *, s32);
Node *DWCi_GsMalloc(s32);
extern u8 kGpKeyNpr;
extern u8 data_ov123_020d6628;
extern u8 kGpKeyProfileid3;
extern u8 data_ov123_020d6664;

s32 gpiProcessNewProfile(void *connection, Arg *operation, void *input) {
    u8 text[16];
    P callback;
    s32 profileId;
    Node *arg;
    s32 result;

    if (gpiCheckForError(connection, input, 1) != 0) {
        return 4;
    }
    if (strncmp(input, &kGpKeyNpr, 5) != 0) {
        gpiSetError(connection, 1, &data_ov123_020d6628);
        gpiCallErrorCallback(connection, 3, 1);
        return 3;
    }
    if (gpiValueForKey(input, &kGpKeyProfileid3, text, 0x10) == 0) {
        gpiSetError(connection, 1, &data_ov123_020d6628);
        gpiCallErrorCallback(connection, 3, 1);
        return 3;
    }
    profileId = atol(text);
    callback  = *(P *) &operation->f0c;
    if (callback.a != 0) {
        arg = DWCi_GsMalloc(8);
        if (arg == NULL) {
            gpiSetErrorString(connection, &data_ov123_020d6664);
            return 1;
        }
        arg->y = profileId;
        arg->x = 0;
        result = gpiAddCallback(connection, callback, arg, operation, 0);
        if (result != 0) {
            return result;
        }
    }
    gpiRemoveOperation(connection, operation);
    return 0;
}
