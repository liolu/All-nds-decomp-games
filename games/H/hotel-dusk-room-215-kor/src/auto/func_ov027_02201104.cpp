/* compiler: 2.0/sp2p2 */
/* thunkobj: func_ov027_02201104 -> func_ov027_021fd6ec */
/* func_ov027_02201104: this-adjusting thunk (this -= 680) of the override func_ov027_021fd6ec in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov027_021fd6ec(void);

struct ThunkB0_ov027_02201104 {
    virtual void Base0Key();
    char pad[676];
};
struct ThunkB1_ov027_02201104 {
    virtual void Target();
};
struct Thunk_ov027_02201104 : ThunkB0_ov027_02201104, ThunkB1_ov027_02201104 {
    virtual void Key();
    void Target();
};

void Thunk_ov027_02201104::Key() {}
