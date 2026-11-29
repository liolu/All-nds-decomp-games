typedef struct VT {
    void *f0;
    void (*f4)(void *);
    void *f8[4];
    void (*f18)(void *);
} VT;
typedef struct Obj {
    VT *vt;
} Obj;
extern Obj *func_ov123_020d2684();
extern void func_ov123_020d2694();
extern Obj *data_ov123_020e47c8;
void func_ov123_020d2ec0(void) {
    Obj *o;
    if (data_ov123_020e47c8 != 0) {
        if (data_ov123_020e47c8 != 0) {
            data_ov123_020e47c8->vt->f4(data_ov123_020e47c8);
        }
        data_ov123_020e47c8 = 0;
    }
    if (func_ov123_020d2684() == 0) {
        return;
    }
    o = func_ov123_020d2684();
    o->vt->f18(o);
    func_ov123_020d2694();
}
