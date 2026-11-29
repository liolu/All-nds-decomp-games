typedef struct VT {
    void *f0;
    void (*f4)(void *);
    void *f8[4];
    void (*f18)(void *);
} VT;
typedef struct Obj {
    VT *vt;
} Obj;
extern Obj *func_ov123_020ce038();
extern void func_ov123_020ce048();
extern Obj *data_ov123_020dfca8;
void func_ov123_020ce784(void) {
    Obj *o;
    if (data_ov123_020dfca8 != 0) {
        if (data_ov123_020dfca8 != 0) {
            data_ov123_020dfca8->vt->f4(data_ov123_020dfca8);
        }
        data_ov123_020dfca8 = 0;
    }
    if (func_ov123_020ce038() == 0) {
        return;
    }
    o = func_ov123_020ce038();
    o->vt->f18(o);
    func_ov123_020ce048();
}
