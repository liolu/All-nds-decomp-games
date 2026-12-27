/* compiler: 2.0/sp1p5 */

extern "C" {

extern void func_0202d68c(void *, void *, int, int, void *, ...);
extern char *const data_0217ee30[];
extern char *const data_0217ee44[];
extern char *const data_0217ee58[];
extern char *const data_0217ee6c[];
extern char *const data_0217ee80[];
extern char data_0217efc8[];
extern char data_0217efd0[];
extern char data_0217efec[];
extern char data_0217eff8[];
extern char data_0217f010[];
extern char data_0217f024[];
extern char data_0217f044[];
extern char data_0217f054[];
extern char data_0217f070[];
extern char data_0217f080[];

struct Global {
    unsigned char pad[0x8e60];
    unsigned char mode;
};
extern Global *data_021c0e20;

struct Obj {
    char pad0[0x1da4];
    char a[0x37f8 - 0x1da4];
    char b[0xbac8 - 0x37f8];
    unsigned int index;
};

void func_02043040(Obj *self) {
    int mode = data_021c0e20->mode;
    if (mode == 2) {
        if (self->index < 5) {
            func_0202d68c(self->b, self->a, 4, 1, data_0217efc8, data_0217ee30[self->index]);
        } else {
            func_0202d68c(self->b, self->a, 4, 1, data_0217efd0);
        }
    } else if (mode == 3) {
        if (self->index < 5) {
            func_0202d68c(self->b, self->a, 4, 1, data_0217efec, data_0217ee44[self->index]);
        } else {
            func_0202d68c(self->b, self->a, 4, 1, data_0217eff8);
        }
    } else if (mode == 4) {
        if (self->index < 5) {
            func_0202d68c(self->b, self->a, 4, 1, data_0217f010, data_0217ee58[self->index]);
        } else {
            func_0202d68c(self->b, self->a, 4, 1, data_0217f024);
        }
    } else if (mode == 5) {
        if (self->index < 5) {
            func_0202d68c(self->b, self->a, 4, 1, data_0217f044, data_0217ee6c[self->index]);
        } else {
            func_0202d68c(self->b, self->a, 4, 1, data_0217f054);
        }
    }
    if (data_021c0e20->mode == 1) {
        if (self->index < 5) {
            func_0202d68c(self->b, self->a, 4, 1, data_0217f070, data_0217ee80[self->index]);
        } else {
            func_0202d68c(self->b, self->a, 4, 1, data_0217f080);
        }
    }
}
}
