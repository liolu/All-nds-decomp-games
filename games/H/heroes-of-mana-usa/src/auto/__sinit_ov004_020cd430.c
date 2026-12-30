void ClassRegistry_Register(void *o);
extern char gUnitMotionEventClassVtable[];
extern void *gUnitColorDataClass[3];
extern void *gUnitMotionEventClass;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020cd430(void) {
    ClassRegistry_Register(&gUnitColorDataClass[3]);
    gUnitMotionEventClass = gUnitMotionEventClassVtable;
}
