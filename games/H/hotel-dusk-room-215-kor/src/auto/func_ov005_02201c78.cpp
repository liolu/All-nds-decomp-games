/* compiler: 2.0/sp2p2 */
/* thunkobj: func_ov005_02201c78 -> func_ov005_021fd6c0 */
/* func_ov005_02201c78: this-adjusting thunk (this -= 12) of the override func_ov005_021fd6c0 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov005_021fd6c0(void);

struct ThunkB0_ov005_02201c78 {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_ov005_02201c78 {
    virtual void Target();
};
struct Thunk_ov005_02201c78 : ThunkB0_ov005_02201c78, ThunkB1_ov005_02201c78 {
    virtual void Key();
    void Target();
};

void Thunk_ov005_02201c78::Key() {}
