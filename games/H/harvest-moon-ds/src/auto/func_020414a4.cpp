/* compiler: 2.0/sp1p5 */

extern "C" {

extern void func_0202bfbc(void *, void *, int, int, void *, ...);
extern char *const data_02187480[];
extern char *const data_02187494[];
extern char *const data_021874a8[];
extern char *const data_021874bc[];
extern char *const data_021874d0[];
extern char data_02187614[];
extern char data_0218761c[];
extern char data_02187638[];
extern char data_02187644[];
extern char data_0218765c[];
extern char data_02187670[];
extern char data_02187690[];
extern char data_021876a8[];
extern char data_021876c4[];
extern char data_021876d4[];

struct Global {
    unsigned char pad[0x8E5C];
    unsigned char mode;
};
extern Global *data_021c8c5c;

struct Obj {
    char pad0[0x1da4];
    char a[0x37f8 - 0x1da4];
    char b[0xbab0 - 0x37f8];
    unsigned int index;
};

void func_020414a4(Obj *self) {
    int mode = data_021c8c5c->mode;
    if (mode == 2) {
        if (self->index < 5) {
            func_0202bfbc(self->b, self->a, 4, 1, data_02187614, data_02187480[self->index]);
        } else {
            func_0202bfbc(self->b, self->a, 4, 1, data_0218761c);
        }
    } else if (mode == 3) {
        if (self->index < 5) {
            func_0202bfbc(self->b, self->a, 4, 1, data_02187638, data_02187494[self->index]);
        } else {
            func_0202bfbc(self->b, self->a, 4, 1, data_02187644);
        }
    } else if (mode == 4) {
        if (self->index < 5) {
            func_0202bfbc(self->b, self->a, 4, 1, data_0218765c, data_021874a8[self->index]);
        } else {
            func_0202bfbc(self->b, self->a, 4, 1, data_02187670);
        }
    } else if (mode == 5) {
        if (self->index < 5) {
            func_0202bfbc(self->b, self->a, 4, 1, data_02187690, data_021874bc[self->index]);
        } else {
            func_0202bfbc(self->b, self->a, 4, 1, data_021876a8);
        }
    }
    if (data_021c8c5c->mode == 1) {
        if (self->index < 5) {
            func_0202bfbc(self->b, self->a, 4, 1, data_021876c4, data_021874d0[self->index]);
        } else {
            func_0202bfbc(self->b, self->a, 4, 1, data_021876d4);
        }
    }
}
}
