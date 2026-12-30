void ClassRegistry_Register(void *o);
extern char gPivotMotionEventDataClassVtable[];
extern void *gPivotMotionEventClass[3];
extern void *gPivotMotionEventDataClass;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020cd2e8(void) {
    ClassRegistry_Register(&gPivotMotionEventClass[3]);
    gPivotMotionEventDataClass = gPivotMotionEventDataClassVtable;
}
