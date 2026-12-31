/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    s32 w0;
    s32 key;
} Ent;

void func_02042b0c(s32 arg0, Ent *arg1, s32 arg2) {
    s32 i;
    s32 w0;
    s32 key;
    s32 j;
    s32 tk;

    if (arg1 == NULL) {
        return;
    }
    i = 1;
    if (arg2 <= 1) {
        return;
    }
    do {
        j = i - 1;
        w0 = arg1[i].w0;
        key = arg1[i].key;
        goto check;
shift:
        arg1[j + 1].key = tk;
        arg1[j + 1].w0 = arg1[j].w0;
        j--;
check:
        if (j < 0) {
            goto done;
        }
        tk = arg1[j].key;
        if (tk > key) {
            goto shift;
        }
done:
        arg1[j + 1].key = key;
        arg1[j + 1].w0 = w0;
        i++;
    } while (i < arg2);
}
