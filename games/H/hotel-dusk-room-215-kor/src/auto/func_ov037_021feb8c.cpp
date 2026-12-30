/* compiler: 2.0/sp2p2 */
/* thunkobj: func_ov037_021feb8c -> func_ov037_021fd694 */
/* func_ov037_021feb8c: this-adjusting thunk (this -= 672) of the override func_ov037_021fd694 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov037_021fd694(void);

struct ThunkB0_ov037_021feb8c {
    virtual void Base0Key();
    char pad[668];
};
struct ThunkB1_ov037_021feb8c {
    virtual void Target();
};
struct Thunk_ov037_021feb8c : ThunkB0_ov037_021feb8c, ThunkB1_ov037_021feb8c {
    virtual void Key();
    void Target();
};

void Thunk_ov037_021feb8c::Key() {}
