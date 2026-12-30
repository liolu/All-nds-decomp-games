/* compiler: 2.0/sp2p2 */
/* thunkobj: func_ov006_022017a0 -> func_ov006_021fd71c */
/* func_ov006_022017a0: this-adjusting thunk (this -= 12) of the override func_ov006_021fd71c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov006_021fd71c(void);

struct ThunkB0_ov006_022017a0 {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_ov006_022017a0 {
    virtual void Target();
};
struct Thunk_ov006_022017a0 : ThunkB0_ov006_022017a0, ThunkB1_ov006_022017a0 {
    virtual void Key();
    void Target();
};

void Thunk_ov006_022017a0::Key() {}
