/* compiler: 2.0/sp1p5  */
/* func_0200120c from harvest-moon-ds/src/auto/func_0200120c.cpp (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
class VC_0200120c {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual s32 v9();
};
extern "C" {
extern M2C_UNK func_0203c898(void *);
extern M2C_UNK func_0203c8a4(s32);
extern M2C_UNK data_020cfb64;
void *func_02043958(void *arg0) {
    (*(M2C_UNK **) ((s8 *) (arg0) + (0))) = &data_020cfb64;
    if (((VC_0200120c *) arg0)->v9() == 0) {
        func_0203c8a4((*(s32 *) ((s8 *) (arg0) + (8))));
        (*(s32 *) ((s8 *) (arg0) + (4))) = 0;
    }
    func_0203c898(arg0);
    return arg0;
}
}
