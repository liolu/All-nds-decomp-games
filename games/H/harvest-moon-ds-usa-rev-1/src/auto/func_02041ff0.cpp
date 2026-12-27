/* compiler: 2.0/sp1p5 */

extern "C" {

extern void func_0202c9b8(void *, void *, int, int, void *, ...);
extern char *const data_0218a0ac[];
extern char *const data_0218a0c0[];
extern char *const data_0218a0d4[];
extern char *const data_0218a0e8[];
extern char *const data_0218a0fc[];
extern char data_0218a240[];
extern char data_0218a248[];
extern char data_0218a264[];
extern char data_0218a270[];
extern char data_0218a288[];
extern char data_0218a29c[];
extern char data_0218a2bc[];
extern char data_0218a2d4[];
extern char data_0218a2f0[];
extern char data_0218a300[];

struct Global {
    unsigned char pad[0x8e60];
    unsigned char mode;
};
extern Global *data_021cba20;

struct Obj {
    char pad0[0x1da4];
    char a[0x37f8 - 0x1da4];
    char b[0xbac8 - 0x37f8];
    unsigned int index;
};

void func_02041ff0(Obj *self) {
    int mode = data_021cba20->mode;
    if (mode == 2) {
        if (self->index < 5) {
            func_0202c9b8(self->b, self->a, 4, 1, data_0218a240, data_0218a0ac[self->index]);
        } else {
            func_0202c9b8(self->b, self->a, 4, 1, data_0218a248);
        }
    } else if (mode == 3) {
        if (self->index < 5) {
            func_0202c9b8(self->b, self->a, 4, 1, data_0218a264, data_0218a0c0[self->index]);
        } else {
            func_0202c9b8(self->b, self->a, 4, 1, data_0218a270);
        }
    } else if (mode == 4) {
        if (self->index < 5) {
            func_0202c9b8(self->b, self->a, 4, 1, data_0218a288, data_0218a0d4[self->index]);
        } else {
            func_0202c9b8(self->b, self->a, 4, 1, data_0218a29c);
        }
    } else if (mode == 5) {
        if (self->index < 5) {
            func_0202c9b8(self->b, self->a, 4, 1, data_0218a2bc, data_0218a0e8[self->index]);
        } else {
            func_0202c9b8(self->b, self->a, 4, 1, data_0218a2d4);
        }
    }
    if (data_021cba20->mode == 1) {
        if (self->index < 5) {
            func_0202c9b8(self->b, self->a, 4, 1, data_0218a2f0, data_0218a0fc[self->index]);
        } else {
            func_0202c9b8(self->b, self->a, 4, 1, data_0218a300);
        }
    }
}
}
