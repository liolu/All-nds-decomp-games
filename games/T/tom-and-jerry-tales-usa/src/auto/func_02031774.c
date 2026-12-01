#include "m2c.h"
typedef struct {
    s32 type;
    u8 pad0[0x14 - 4];
    u32 loaded : 1;
    u32 keep : 1;
    u32 rest : 30;
    s32 f18;
    char name[0x2C - 0x1C];
} E;
typedef struct {
    u16 a;
    u16 count;
} H;
extern u16 data_0208870c[];
extern E data_0208874c[];
extern char data_0206d1c8[];
extern char data_0206d1d0[];
void func_0204f468(char *, char *, char *, char *);
void func_02030eac(s32 *, s32);
s32 func_02030f18(char *, void **, s32, s32);
void func_02051a20(void);
void func_02030eb8(s32 *, s32);
s32 func_020319ec(void *, s32, s32, s32);
s32 func_02031774(s32 lock) {
    u16 done;
    u16 cnt5;
    u16 cnt;
    u16 i;
    s32 r;
    void *res;
    done = 0;
    cnt5 = 0;
    cnt  = 0;
    res  = 0;
    {
        char buf[0x40];
        s32 tmp;
        for (i = 0; i < data_0208870c[1]; i++) {
            E *e = &data_0208874c[i];
            if (e->loaded && !e->keep) {
                func_0204f468(buf, data_0206d1c8, data_0206d1d0, e->name);
                func_02030eac(&tmp, lock);
                if (func_02030f18(buf, &res, lock, lock) < 0 || res == 0) {
                    func_02051a20();
                }
                if ((s8) * (s32 *) res == 5) {
                    cnt5++;
                }
                cnt++;
                func_02030eb8(&tmp, lock);
            }
        }
    }
    do {
        char buf2[0x40];
        void *res2;
        s32 tmp2;
        for (i = 0; i < data_0208870c[1]; i++) {
            E *e = &data_0208874c[i];
            if (e->loaded) {
                res2 = 0;
                func_0204f468(buf2, data_0206d1c8, data_0206d1d0, e->name);
                func_02030eac(&tmp2, lock);
                if (func_02030f18(buf2, &res2, lock, lock) < 0 || res2 == 0) {
                    func_02051a20();
                }
                if (e->keep) {
                    r = func_020319ec(res2, i, 1, 0);
                } else {
                    if ((s8) * (s32 *) res2 != 5 && cnt5 != 0) {
                        continue;
                    }
                    r = func_020319ec(res2, i, 0, e->f18);
                    cnt--;
                }
                if (r != 0) {
                    e->loaded = 0;
                    if ((s8) e->type == 5) {
                        cnt5--;
                    }
                    done++;
                } else {
                    func_02051a20();
                }
                func_02030eb8(&tmp2, lock);
            }
        }
    } while (cnt5 != 0 || cnt != 0);
    return done;
}
