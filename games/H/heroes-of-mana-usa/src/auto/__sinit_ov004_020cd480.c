void ClassRegistry_Register(void *o);
extern char gWaitEventClassVtable[];
extern void *gUnitMotionDataClass[3];
extern void *gWaitEventClass;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020cd480(void) {
    ClassRegistry_Register(&gUnitMotionDataClass[3]);
    gWaitEventClass = gWaitEventClassVtable;
}
