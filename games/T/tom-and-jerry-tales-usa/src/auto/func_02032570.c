#include "m2c.h"
typedef struct {
    char pad[0x54];
    unsigned int f0 : 1;
    unsigned int rest : 31;
    char name[0x68 - 0x58];
} R;
extern int data_0208a338;
extern R data_0208a340[];
s32 func_020324b8(void *);
void STD_CopyString(void *, void *);
s32 func_02032570(void *s) {
    s32 i = func_020324b8(s);
    if (i < 0) {
        STD_CopyString(data_0208a340[data_0208a338].name, s);
        i                   = data_0208a338;
        data_0208a340[i].f0 = 1;
        data_0208a338       = i + 1;
    }
    return i;
}
