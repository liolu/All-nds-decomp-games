void ClassRegistry_Register(void *o);
extern char gObjMotionEventDataClassVtable[];
extern void *gObjMotionEventClass[3];
extern void *gObjMotionEventDataClass;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020cd108(void) {
    ClassRegistry_Register(&gObjMotionEventClass[3]);
    gObjMotionEventDataClass = gObjMotionEventDataClassVtable;
}
