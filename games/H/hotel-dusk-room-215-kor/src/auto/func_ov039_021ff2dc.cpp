/* compiler: 2.0/sp2p2 */
/* thunkobj: func_ov039_021ff2dc -> func_ov039_021fd74c */
/* func_ov039_021ff2dc: this-adjusting thunk (this -= 680) of the override func_ov039_021fd74c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov039_021fd74c(void);

struct ThunkB0_ov039_021ff2dc {
    virtual void Base0Key();
    char pad[676];
};
struct ThunkB1_ov039_021ff2dc {
    virtual void Target();
};
struct Thunk_ov039_021ff2dc : ThunkB0_ov039_021ff2dc, ThunkB1_ov039_021ff2dc {
    virtual void Key();
    void Target();
};

void Thunk_ov039_021ff2dc::Key() {}
