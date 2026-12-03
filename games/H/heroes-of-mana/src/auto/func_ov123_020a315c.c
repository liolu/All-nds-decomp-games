/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020501cc from https://github.com/cntrl-alt-lenny/gx-spirit-caller src/main/func_020501cc.legacy_sp3.c (license: MIT),
 * reused by tools/donor_match.py */
extern void *func_ov123_0209d368(void);
extern int func_ov123_0209a9b8(void);
extern void *func_ov123_0209a970(int i);
extern void *func_ov123_0209a8ec(int i);
extern int func_ov123_0209dbec(int code);
extern int func_ov123_0209fc90(int a0);
extern void func_ov123_020a2fe4(int a0, int a1);
extern void func_ov123_0209f47c(int state);
typedef struct {
    char pad[0x40];
    int field_40;
} Obj020624cc;
extern void func_ov123_02088584(Obj020624cc *self, int val);
extern char *func_ov123_0208b074(unsigned int addr, int port, char *buf);
extern int func_ov123_020886f0(void *obj, void *out, char *addr, char *text, int a, int timeout, void *arg, int flag);
extern int func_0200cdbc(char *buf, unsigned int len, const char *fmt, ...);
extern char data_ov123_020dd3bc[];
typedef struct {
    char pad[0x14];
    volatile unsigned char index;
    char pad2[0x1fb];
    unsigned int ips[32];
    unsigned short ports[32];
} Context;
void func_ov123_020a315c(Obj020624cc *obj, int action) {
    char buf[12];
    void *base;
    void *a;
    void *b;
    void *c;
    char *addr;
    int result;
    int slot;
    void *entry;
    void *ptr;
    void *d;
    unsigned int ip;
    int port;
    int ix, iy;
    if (!func_ov123_0209d368()) {
        return;
    }
    if ((*(int *) ((char *) (func_ov123_0209d368()) + (0x1a0))) != 7 &&
        (*(int *) ((char *) (func_ov123_0209d368()) + (0x1a0))) != 12) {
        return;
    }
    if (action != 0) {
        if (action == 5) {
            return;
        } else if (action == 6) {
            base = func_ov123_0209d368();
            (*(unsigned char *) ((char *) (base) + (0xc)))++;
            if ((*(unsigned char *) ((char *) (func_ov123_0209d368()) + (0xc))) > 5) {
                (*(unsigned char *) ((char *) (func_ov123_0209d368()) + (0xc))) = 0;
                base                                                            = func_ov123_0209d368();
                func_ov123_0209fc90((
                    *(int *) ((char *) ((char *) base + (*(unsigned char *) ((char *) (func_ov123_0209d368()) + (0x14))) * 4) +
                              (0xf4))));
                return;
            }
            func_0200cdbc(buf, 12, data_ov123_020dd3bc, (*(int *) ((char *) (func_ov123_0209d368()) + (0x200))));
            base = func_ov123_0209d368();
            a    = func_ov123_0209d368();
            b    = func_ov123_0209d368();
            c    = func_ov123_0209d368();
            d    = func_ov123_0209d368();
            addr =
                func_ov123_0208b074((*(int *) ((char *) ((char *) a + ((Context *) b)->index * 4) + (0x210))),
                                    (*(unsigned short *) ((char *) ((char *) c + ((Context *) d)->index * 2) + (0x290))), 0);
            result = func_ov123_020886f0(*(void **) (*(void **) ((char *) (base) + (4))), 0, addr, buf, -1, 5000,
                                         (*(void **) ((char *) (func_ov123_0209d368()) + (8))), 0);
            if (result == 1) {
                func_ov123_0209dbec(result);
                return;
            }
            if (result == 0) {
                return;
            }
            base = func_ov123_0209d368();
            if (func_ov123_0209fc90((
                    *(int *) ((char *) ((char *) base + (*(unsigned char *) ((char *) (func_ov123_0209d368()) + (0x14))) * 4) +
                              (0xf4)))) == 0) {
                return;
            }
        } else {
            base = func_ov123_0209d368();
            if (func_ov123_0209fc90(
                    (*(int *) ((char *) ((char *) base +
                                         ((*(unsigned char *) ((char *) (func_ov123_0209d368()) + (0xd))) + 1) * 4) +
                               (0xf4)))) == 0) {
                return;
            }
        }
    } else {
        slot = func_ov123_0209a9b8();
        if (slot == -1) {
            func_ov123_020a2fe4(6, 0xfffeabc4);
            return;
        }
        ptr                   = func_ov123_0209a970(slot);
        entry                 = func_ov123_0209a8ec(slot);
        *(Obj020624cc **) ptr = obj;
        base                  = func_ov123_0209d368();
        (*(unsigned char *) ((char *) (base) + (0xd)))++;
        (*(unsigned char *) ((char *) (entry) + (0)))  = slot;
        (*(unsigned short *) ((char *) (entry) + (2))) = 0;
        (*(int *) ((char *) (entry) + (4)))            = 0;
        base                                           = func_ov123_0209d368();
        (*(unsigned char *) ((char *) (entry) + (1))) =
            (*(unsigned char *) ((char *) ((char *) base + (*(unsigned char *) ((char *) (func_ov123_0209d368()) + (0xd)))) +
                                 (0x2d0)));
        func_ov123_02088584(obj, (int) entry);
        if ((*(int *) ((char *) (func_ov123_0209d368()) + (0x1a0))) == 12) {
            func_ov123_0209f47c(0);
            return;
        }
        func_ov123_0209f47c(1);
    }
}
