#include "m2c.h"
typedef struct {
    u8 pad[0x58];
    u8 name[0x10];
} E;
extern s32 data_0208a338;
extern E data_0208a340[];
s32 STD_CompareString(void *, void *);
s32 func_020324b8(void *arg0) {
    s32 i;
    for (i = 0; i < data_0208a338; i++) {
        if (STD_CompareString(data_0208a340[i].name, arg0) == 0) {
            return i;
        }
    }
    return -1;
}
