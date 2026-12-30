void ClassRegistry_Register(void *o);
extern char gUnitMotionDataClassVtable[];
extern void *gUnitMotionEventClass[3];
extern void *gUnitMotionDataClass;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020cd478(void) {
    ClassRegistry_Register(&gUnitMotionEventClass[3]);
    gUnitMotionDataClass = gUnitMotionDataClassVtable;
}
