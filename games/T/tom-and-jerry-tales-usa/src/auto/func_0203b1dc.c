#include "m2c.h"
typedef struct {
    u16 a, cnt;
} H8;
typedef struct {
    u8 pad[0x1c];
    char s[16];
} E;
extern H8 data_020b8120;
extern E data_020b8124[];
extern char data_0206d4a8[];
s32 func_0203b150(void);
s32 func_020312b8(void *, void *);
void func_02051a20(void);
char *func_02059164(char *, const char *);
char *func_02059264(char *, const char *);

s32 func_0203b1dc(char *name) {
    char buf[0x40];
    s32 id = func_0203b150();
    if (id < 0) {
        E *e;
        s32 r;
        id                = data_020b8120.cnt;
        data_020b8120.cnt = id + 1;
        func_02059164(buf, data_0206d4a8);
        func_02059264(buf, name);
        e = &data_020b8124[id];
        r = func_020312b8(buf, e);
        func_02059164(e->s, name);
        if (r < 0) {
            func_02051a20();
        }
    }
    return id;
}
