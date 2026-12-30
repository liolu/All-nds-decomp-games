/* compiler: 2.0/sp2p2 */
/* thunkobj: func_ov037_021feb3c -> func_ov037_021fe998 */
/* func_ov037_021feb3c: this-adjusting thunk (this -= 4) of the override func_ov037_021fe998 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov037_021fe998(void);

struct ThunkB0_ov037_021feb3c {
    virtual void Base0Key();
};
struct ThunkB1_ov037_021feb3c {
    virtual void Target();
};
struct Thunk_ov037_021feb3c : ThunkB0_ov037_021feb3c, ThunkB1_ov037_021feb3c {
    virtual void Key();
    void Target();
};

void Thunk_ov037_021feb3c::Key() {}
