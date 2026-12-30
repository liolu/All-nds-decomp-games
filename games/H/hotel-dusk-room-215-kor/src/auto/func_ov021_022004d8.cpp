/* compiler: 2.0/sp2p2 */
/* thunkobj: func_ov021_022004d8 -> func_ov021_021fd6fc */
/* func_ov021_022004d8: this-adjusting thunk (this -= 12) of the override func_ov021_021fd6fc in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov021_021fd6fc(void);

struct ThunkB0_ov021_022004d8 {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_ov021_022004d8 {
    virtual void Target();
};
struct Thunk_ov021_022004d8 : ThunkB0_ov021_022004d8, ThunkB1_ov021_022004d8 {
    virtual void Key();
    void Target();
};

void Thunk_ov021_022004d8::Key() {}
