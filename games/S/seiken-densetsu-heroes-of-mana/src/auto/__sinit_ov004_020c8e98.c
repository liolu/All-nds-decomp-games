void ClassRegistry_Register(void *o);
extern char data_ov004_020c9f04[];
extern void *gObjMotionEventClass[3];
extern void *gObjMotionEventDataClass;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020c8e98(void) {
    ClassRegistry_Register(&gObjMotionEventClass[3]);
    gObjMotionEventDataClass = data_ov004_020c9f04;
}
