/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern "C" {
extern u8 data_020a2a9c[];
s32 func_02059020(void *a);
void func_0205944c(void *a, s32 b, s32 c, void *d);
void func_0205c264(void *a);
}

class Obj {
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
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37(void *x);
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual void v85();
    virtual void v86();
    virtual void v87(void *a, void *b, void *c, s32 d, s32 e);
    virtual void v88(void *a);
};

extern "C" void func_02068e14(Obj *arg0, s32 arg1) {
    u8 frame[0x90];

    arg0->v87(frame + 0xc, arg0, data_020a2a9c + arg1 * 0x28, 0, 1);
    *(s32 *) (frame + 0x84) = 2;
    *(u16 *) (frame + 0x44) = 0;
    *(s32 *) (frame + 0x38) = 0;
    *(s32 *) (frame + 0x30) = 0;
    *(s32 *) (frame + 0x88) = 0;
    func_0205944c(arg0, func_02059020(arg0), 0x20000, frame + 0x0);
    *(s32 *) (frame + 0x20) = *(s32 *) (frame + 0x0);
    *(s32 *) (frame + 0x24) = *(s32 *) (frame + 0x4);
    arg0->v88(frame + 0xc);
    arg0->v37((u8 *) arg0 + 0x4c8);
    func_0205c264(arg0);
}
