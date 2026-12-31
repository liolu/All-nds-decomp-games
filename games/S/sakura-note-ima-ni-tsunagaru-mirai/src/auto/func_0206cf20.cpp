/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 type;
    u8 pad01;
    u16 id;
    u16 flags;
    s16 x;
    s16 y;
    u8 unk0A;
    u8 unk0B;
    s16 unk0C;
    s16 unk0E;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    s16 unk16;
    u16 unk18;
    u16 unk1A;
    u16 unk1C;
} Entry;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec;

typedef struct {
    s32 id;
    Vec pos;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    u16 flags;
} Info;

struct Actor {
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
    virtual void v106();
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
    virtual void v127();
    virtual void v128();
    virtual void v129();
    virtual void v130();
    virtual void v131();
    virtual void v132();
    virtual void v133();
    virtual void v134();
    virtual void v135();
    virtual void v136();
    virtual void v137();
    virtual void v138();
    virtual void v139();
    virtual void v140();
    virtual void v141();
    virtual void v142();
    virtual void v143();
    virtual void v144();
    virtual void v145();
    virtual void v146();
    virtual void v147();
    virtual void v148();
    virtual void v149();
    virtual void v150();
    virtual void v151();
    virtual void v152();
    virtual void v153();
    virtual void v154();
    virtual void v155();
    virtual void v156();
    virtual void v157();
    virtual void v158();
    virtual void v159();
    virtual void v160();
    virtual void v161();
    virtual void v162();
    virtual void v163();
    virtual void v164();
    virtual void v165();
    virtual void v166();
    virtual void v167();
    virtual void v168();
    virtual void v169();
    virtual void v170();
    virtual void v171();
    virtual void v172();
    virtual void v173();
    virtual void v174();
    virtual void v175();
    virtual void v176();
    virtual void v177();
    virtual void v178();
    virtual void v179();
    virtual void v180();
    virtual void v181();
    virtual void v182();
    virtual void v183();
    virtual void v184();
    virtual void Init(s32 id, s32 a, s32 flip, Info *info);
    char pad004[0x8d4 - 4];
    s32 unk8D4;
};

extern "C" {
void func_02062094(void *);
void func_0206245c(Actor *, s32, s32, Info *);
void func_02062520(Actor *, s32, s32);
void func_0206078c(void *);
void func_0206081c(Actor *, s32, s32, Info *);
void func_02060870(Actor *, s32, s32);
void func_02066780(Actor *, s32, s32, s32, s32);
void func_0205f5f4(Actor *, s32, s32, s32, s32);
void func_0205f630(Actor *, s32, s32);
void func_0205bf7c(Actor *, s32, s32);
void func_ov000_021c8c78(void *);
void func_ov000_021cca18(void *);
void func_ov000_021cdca0(void *);
void func_ov000_021ce60c(void *);
void func_ov000_021d008c(void *);
void func_ov000_021cb4ac(void *);
void func_ov000_021c966c(void *);
Actor *func_0206cf20(s32 arg0, s32 group, s32 arg2, Entry *entry);
}

struct ClsA {
    char data[0x96c];
    ClsA() { func_02062094(this); }
};

struct ClsB {
    char data[0x9c4];
    ClsB() { func_ov000_021c8c78(this); }
};

struct ClsC {
    char data[0x78c];
    ClsC() { func_0206078c(this); }
};

struct ClsD {
    char data[0x9c4];
    ClsD() { func_ov000_021cca18(this); }
};

struct ClsE {
    char data[0x9c0];
    ClsE() { func_ov000_021cdca0(this); }
};

struct ClsF {
    char data[0xbe8];
    ClsF() { func_ov000_021ce60c(this); }
};

struct ClsG {
    char data[0x9c0];
    ClsG() { func_ov000_021d008c(this); }
};

struct ClsH {
    char data[0x9d8];
    ClsH() { func_ov000_021cb4ac(this); }
};

struct ClsI {
    char data[0x9c8];
    ClsI() { func_ov000_021c966c(this); }
};

Actor *func_0206cf20(s32 arg0, s32 group, s32 arg2, Entry *entry) {
    Actor *actor = 0;
    Info info;

    if (entry != 0 && entry->id != 0xffff) {
        s32 kind = entry->id & ~0x8000;
        s32 flip = (entry->flags & 4) ? 1 : 0;
        info.id = entry->id + (group << 16);
        info.pos.x = entry->x << 12;
        info.pos.y = entry->y << 12;
        info.unk10 = entry->unk0B;
        info.unk14 = entry->unk0A;
        info.unk18 = arg2;
        info.flags = entry->flags;
        switch (entry->type) {
        case 1:
            actor = (Actor *) new ClsA;
            func_0206245c(actor, kind, flip, &info);
            func_02062520(actor, entry->unk1C, 0x1a);
            func_02066780(actor, entry->unk0E, entry->unk10, entry->unk12, entry->unk0C);
            func_0205f630(actor, entry->unk14, entry->unk16);
            func_0205bf7c(actor, 0, entry->unk18);
            if (entry->flags & 0x10) {
                actor->unk8D4 = 0;
            }
            break;
        case 2:
            actor = (Actor *) new ClsB;
            actor->Init(kind, 0, flip, &info);
            func_02066780(actor, entry->unk0E, entry->unk10, entry->unk12, entry->unk0C);
            func_0205f630(actor, entry->unk14, entry->unk16);
            func_0205bf7c(actor, 0, entry->unk18);
            break;
        case 3:
            actor = (Actor *) new ClsC;
            func_0206081c(actor, kind, flip, &info);
            func_02060870(actor, entry->unk1C, 0x1a);
            func_0205f5f4(actor, entry->unk0E, entry->unk10, entry->unk12, entry->unk0C);
            func_0205f630(actor, entry->unk14, entry->unk16);
            func_0205bf7c(actor, 0, entry->unk18);
            break;
        case 10:
            actor = (Actor *) new ClsD;
            actor->Init(kind, 0, flip, &info);
            func_02066780(actor, entry->unk0E, entry->unk10, entry->unk12, entry->unk0C);
            func_0205f630(actor, entry->unk14, entry->unk16);
            func_0205bf7c(actor, 0, entry->unk18);
            break;
        case 11:
            actor = (Actor *) new ClsE;
            actor->Init(kind, 0, flip, &info);
            func_02066780(actor, entry->unk0E, entry->unk10, entry->unk12, entry->unk0C);
            func_0205f630(actor, entry->unk14, entry->unk16);
            func_0205bf7c(actor, 0, entry->unk18);
            break;
        case 12:
            actor = (Actor *) new ClsF;
            actor->Init(kind, 0, flip, &info);
            func_02066780(actor, entry->unk0E, entry->unk10, entry->unk12, entry->unk0C);
            func_0205f630(actor, entry->unk14, entry->unk16);
            func_0205bf7c(actor, 0, entry->unk18);
            break;
        case 13:
            actor = (Actor *) new ClsG;
            actor->Init(kind, 0, flip, &info);
            func_02066780(actor, entry->unk0E, entry->unk10, entry->unk12, entry->unk0C);
            func_0205f630(actor, entry->unk14, entry->unk16);
            func_0205bf7c(actor, 0, entry->unk18);
            break;
        case 14:
            actor = (Actor *) new ClsH;
            actor->Init(kind, 0, flip, &info);
            func_02066780(actor, entry->unk0E, entry->unk10, entry->unk12, entry->unk0C);
            func_0205f630(actor, entry->unk14, entry->unk16);
            func_0205bf7c(actor, 0, entry->unk18);
            break;
        case 15:
            actor = (Actor *) new ClsI;
            actor->Init(kind, 0, flip, &info);
            func_02066780(actor, entry->unk0E, entry->unk10, entry->unk12, entry->unk0C);
            func_0205f630(actor, entry->unk14, entry->unk16);
            func_0205bf7c(actor, 0, entry->unk18);
            break;
        case 16:
        case 17:
        case 18:
        case 19:
        case 20:
        case 21:
        case 22:
        case 23:
        case 24:
        case 25:
        case 26:
        case 27:
        case 28:
        case 29:
        case 30:
        case 31:
        case 32:
        case 33:
        case 34:
        case 35:
        case 36:
        case 37:
        case 38:
        case 39:
            actor = 0;
            break;
        case 0:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
            break;
        case 0xff:
        default:
            actor = 0;
            break;
        }
    }
    return actor;
}
