/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern "C" {
extern u8 data_021c0648[];
void func_0205f68c(void *a, s32 b);
void func_0205f6c8(void *a, s32 b);
void func_0205c800(void *a, s32 b);
s32 func_0205d1e0(void *a);
s32 func_020443f4(u8 *a, s32 b);
void func_020635cc(void *a, s32 b, s32 c);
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
    virtual void v37();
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
    virtual void v87();
    virtual void v88();
    virtual void v89();
    virtual void v90();
    virtual void v91();
    virtual void v92();
    virtual void v93();
    virtual void v94();
    virtual void v95();
    virtual void v96();
    virtual void v97();
    virtual void v98();
    virtual void v99();
    virtual void v100();
    virtual void v101();
    virtual void v102();
    virtual void v103();
    virtual void v104();
    virtual void v105();
    virtual s32 v106();
    virtual void v107();
    virtual void v108();
    virtual void v109();
    virtual void v110();
    virtual void v111();
    virtual void v112();
    virtual void v113();
    virtual void v114();
    virtual void v115();
    virtual void v116();
    virtual void v117();
    virtual void v118();
    virtual void v119();
    virtual void v120();
    virtual void v121();
    virtual void v122();
    virtual void v123();
    virtual void v124();
    virtual void v125();
    virtual void v126();
    virtual void v127(s32 x);
    virtual void v128();
    virtual void v129();
    virtual void v130();
    virtual void v131();
    virtual void v132();
};

extern "C" void func_02065d08(Obj *arg0) {
    u8 *p = (u8 *) arg0;

    switch (*(s32 *) (p + 0x67c)) {
    case 1:
        func_0205f68c(arg0, 0x10);
        if (arg0->v106() == 0) {
            *(s32 *) (p + 0x670) = 0x1a;
        } else {
            *(s32 *) (p + 0x670) = 0x20;
        }
        *(s32 *) (p + 0x67c) = 5;
        if (func_0205d1e0(arg0) != 0) {
            if (*(s32 *) (p + 0x730) != 0) {
                *(s32 *) (p + 0x67c) = 3;
            } else {
                *(s32 *) (p + 0x67c) = 5;
            }
        }
        break;
    case 3:
        if (func_020443f4(data_021c0648, *(s32 *) (p + 0x730)) == 0) {
            *(s32 *) (p + 0x67c) = 5;
        }
        break;
    case 5:
        *(s32 *) (p + 0x730) = 0;
        if (*(s32 *) (p + 0x670) == 0x19) {
            func_0205c800(arg0, 0x1a);
        } else {
            arg0->v127(*(s32 *) (p + 0x670));
        }
        break;
    case 6:
        func_0205f6c8(arg0, 0x10);
        break;
    case 0:
    case 2:
    case 4:
        break;
    }
}
