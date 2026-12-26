/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020501cc from https://github.com/cntrl-alt-lenny/gx-spirit-caller src/main/func_020501cc.legacy_sp3.c (license: MIT),
 * reused by tools/donor_match.py */
extern void *func_ov123_020990d8(void);
extern int func_ov123_0209679c(void);
extern void *func_ov123_02096754(int i);
extern void *func_ov123_020966d0(int i);
extern int func_ov123_0209995c(int code);
extern int func_ov123_0209ba00(int a0);
extern void func_ov123_0209ed2c(int a0, int a1);
extern void func_ov123_0209b1ec(int state);
typedef struct {
    char pad[0x40];
    int field_40;
} Obj020624cc;
extern void func_ov123_0208441c(Obj020624cc *self, int val);
extern char *func_ov123_02086ed4(unsigned int addr, int port, char *buf);
extern int func_ov123_02084550(void *obj, void *out, char *addr, char *text, int a, int timeout, void *arg, int flag);
extern int func_0200db9c(char *buf, unsigned int len, const char *fmt, ...);
extern char data_ov123_020d8c30[];
typedef struct {
    char pad[0x14];
    volatile unsigned char index;
    char pad2[0x1fb];
    unsigned int ips[32];
    unsigned short ports[32];
} Context;
void func_ov123_0209eea4(Obj020624cc *obj, int action) {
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
    if (!func_ov123_020990d8()) {
        return;
    }
    if ((*(int *) ((char *) (func_ov123_020990d8()) + (0x1a0))) != 7 &&
        (*(int *) ((char *) (func_ov123_020990d8()) + (0x1a0))) != 12) {
        return;
    }
    if (action != 0) {
        if (action == 5) {
            return;
        } else if (action == 6) {
            base = func_ov123_020990d8();
            (*(unsigned char *) ((char *) (base) + (0xc)))++;
            if ((*(unsigned char *) ((char *) (func_ov123_020990d8()) + (0xc))) > 5) {
                (*(unsigned char *) ((char *) (func_ov123_020990d8()) + (0xc))) = 0;
                base                                                            = func_ov123_020990d8();
                func_ov123_0209ba00((
                    *(int *) ((char *) ((char *) base + (*(unsigned char *) ((char *) (func_ov123_020990d8()) + (0x14))) * 4) +
                              (0xf4))));
                return;
            }
            func_0200db9c(buf, 12, data_ov123_020d8c30, (*(int *) ((char *) (func_ov123_020990d8()) + (0x200))));
            base = func_ov123_020990d8();
            a    = func_ov123_020990d8();
            b    = func_ov123_020990d8();
            c    = func_ov123_020990d8();
            d    = func_ov123_020990d8();
            addr =
                func_ov123_02086ed4((*(int *) ((char *) ((char *) a + ((Context *) b)->index * 4) + (0x210))),
                                    (*(unsigned short *) ((char *) ((char *) c + ((Context *) d)->index * 2) + (0x290))), 0);
            result = func_ov123_02084550(*(void **) (*(void **) ((char *) (base) + (4))), 0, addr, buf, -1, 5000,
                                         (*(void **) ((char *) (func_ov123_020990d8()) + (8))), 0);
            if (result == 1) {
                func_ov123_0209995c(result);
                return;
            }
            if (result == 0) {
                return;
            }
            base = func_ov123_020990d8();
            if (func_ov123_0209ba00((
                    *(int *) ((char *) ((char *) base + (*(unsigned char *) ((char *) (func_ov123_020990d8()) + (0x14))) * 4) +
                              (0xf4)))) == 0) {
                return;
            }
        } else {
            base = func_ov123_020990d8();
            if (func_ov123_0209ba00(
                    (*(int *) ((char *) ((char *) base +
                                         ((*(unsigned char *) ((char *) (func_ov123_020990d8()) + (0xd))) + 1) * 4) +
                               (0xf4)))) == 0) {
                return;
            }
        }
    } else {
        slot = func_ov123_0209679c();
        if (slot == -1) {
            func_ov123_0209ed2c(6, 0xfffeabc4);
            return;
        }
        ptr                   = func_ov123_02096754(slot);
        entry                 = func_ov123_020966d0(slot);
        *(Obj020624cc **) ptr = obj;
        base                  = func_ov123_020990d8();
        (*(unsigned char *) ((char *) (base) + (0xd)))++;
        (*(unsigned char *) ((char *) (entry) + (0)))  = slot;
        (*(unsigned short *) ((char *) (entry) + (2))) = 0;
        (*(int *) ((char *) (entry) + (4)))            = 0;
        base                                           = func_ov123_020990d8();
        (*(unsigned char *) ((char *) (entry) + (1))) =
            (*(unsigned char *) ((char *) ((char *) base + (*(unsigned char *) ((char *) (func_ov123_020990d8()) + (0xd)))) +
                                 (0x2d0)));
        func_ov123_0208441c(obj, (int) entry);
        if ((*(int *) ((char *) (func_ov123_020990d8()) + (0x1a0))) == 12) {
            func_ov123_0209b1ec(0);
            return;
        }
        func_ov123_0209b1ec(1);
    }
}
