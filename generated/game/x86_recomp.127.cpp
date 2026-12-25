#include "x86_recomp_shared.h"

X86_FUNC(__imp__sub_00793668) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00793668 push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 00793669 mov esi, [esp+0x0C]
	{ uint32_t ea = (uint32_t)(ctx.esp + 0xCu); ctx.esi = (uint32_t)(X86_MEM32(ea)); }
	// 0079366D mov ecx, esi
	{ ctx.ecx = (uint32_t)(ctx.esi); }
	// 0079366F call 0x00790AE9
	X86_PUSH32(0x793674u); sub_00790AE9(ctx, base);
	// 00793674 test byte ptr [eax], 0x02
	{ uint32_t ea = (uint32_t)(ctx.eax); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(0x2u); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00793677 push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 00793678 jz 0x00793681
	if (((uint8_t)(ca & cb)) == 0) { goto loc_00793681; }
	// 0079367A call 0x007931D5
	X86_PUSH32(0x79367Fu); sub_007931D5(ctx, base);
	// 0079367F jmp 0x00793694
	goto loc_00793694;
loc_00793681:
	// 00793681 cmp word ptr [eax+0x3A], 0x00
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x3Au); uint16_t a = (uint16_t)(X86_MEM16(ea)), b = (uint16_t)(0x0u); uint16_t r = (uint16_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 15) & 1; zf = r == 0; sf = (uint32_t)(r >> 15) & 1; pf = X86_PARITY(r); }
	// 00793686 jz 0x0079368F
	if ((uint16_t)ca == (uint16_t)cb) { goto loc_0079368F; }
	// 00793688 call 0x00792F1B
	X86_PUSH32(0x79368Du); sub_00792F1B(ctx, base);
	// 0079368D jmp 0x00793694
	goto loc_00793694;
loc_0079368F:
	// 0079368F call 0x00793595
	X86_PUSH32(0x793694u); sub_00793595(ctx, base);
loc_00793694:
	// 00793694 pop esi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.esi = (uint32_t)(v); }
	// 00793695 ret 0x08
	ctx.esp += 12; return;
}
X86_WEAK_FUNC(sub_00793668, __imp__sub_00793668)

X86_FUNC(__imp__sub_00793698) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00793698 push ebx
	{ uint32_t v = (uint32_t)(ctx.ebx); X86_PUSH32(v); }
	// 00793699 push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 0079369A push edi
	{ uint32_t v = (uint32_t)(ctx.edi); X86_PUSH32(v); }
	// 0079369B mov edi, [esp+0x14]
	{ uint32_t ea = (uint32_t)(ctx.esp + 0x14u); ctx.edi = (uint32_t)(X86_MEM32(ea)); }
	// 0079369F mov ecx, edi
	{ ctx.ecx = (uint32_t)(ctx.edi); }
	// 007936A1 call 0x00790AE9
	X86_PUSH32(0x7936A6u); sub_00790AE9(ctx, base);
	// 007936A6 mov esi, eax
	{ ctx.esi = (uint32_t)(ctx.eax); }
	// 007936A8 and byte ptr [esi+0x3A], 0xFE
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x3Au); uint8_t a = (uint8_t)(X86_MEM8(ea)); uint8_t b = (uint8_t)(0xFFFFFFFEu); uint8_t r = (uint8_t)(a & b); X86_MEM8(ea) = (uint8_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 007936AC xor eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a ^ b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007936AE mov al, [esi+0x03]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x3u); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 007936B1 xor ecx, ecx
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(ctx.ecx); uint32_t r = (uint32_t)(a ^ b); ctx.ecx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007936B3 mov cl, al
	{ ctx.ecx = (ctx.ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ctx.eax)); }
	// 007936B5 mov bl, 0x01
	{ ctx.ebx = (ctx.ebx & 0xFFFFFF00u) | (uint8_t)(0x1u); }
	// 007936B7 push 0x05
	{ uint32_t v = (uint32_t)(0x5u); X86_PUSH32(v); }
	// 007936B9 push eax
	{ uint32_t v = (uint32_t)(ctx.eax); X86_PUSH32(v); }
	// 007936BA dec ecx
	{ uint32_t a = (uint32_t)(ctx.ecx);  uint32_t r = (uint32_t)(a - 1); ctx.ecx = (uint32_t)(r); of = a == (uint32_t)(1u << 31); zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007936BB shl bl, cl
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.ebx)); uint32_t c = (uint32_t)(((uint8_t)ctx.ecx)) & 31; if (c) { uint8_t r = (uint8_t)((uint32_t)a << c); cf = c <= 8 ? ((uint32_t)a >> (8 - c)) & 1 : 0; of = ((uint32_t)(r >> 7) & 1) ^ cf; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); ctx.ebx = (ctx.ebx & 0xFFFFFF00u) | (uint8_t)(r); } }
	// 007936BD mov ecx, edi
	{ ctx.ecx = (uint32_t)(ctx.edi); }
	// 007936BF call 0x0078FD39
	X86_PUSH32(0x7936C4u); sub_0078FD39(ctx, base);
	// 007936C4 movzx dx, byte ptr [esi+0x03]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x3u); ctx.edx = (ctx.edx & 0xFFFF0000u) | (uint16_t)((uint8_t)(X86_MEM8(ea))); }
	// 007936C9 or [esi+0x05], bl
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x5u); uint8_t a = (uint8_t)(X86_MEM8(ea)); uint8_t b = (uint8_t)(((uint8_t)ctx.ebx)); uint8_t r = (uint8_t)(a | b); X86_MEM8(ea) = (uint8_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 007936CC xor ecx, ecx
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(ctx.ecx); uint32_t r = (uint32_t)(a ^ b); ctx.ecx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007936CE lea eax, [esi+0x08]
	ctx.eax = (uint32_t)((uint32_t)(ctx.esi + 0x8u));
	// 007936D1 mov [esi+0x18], ecx
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x18u); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 007936D4 mov [esi+0x20], ecx
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x20u); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 007936D7 mov [esi+0x1C], ecx
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x1Cu); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 007936DA mov [esi+0x24], cl
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x24u); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.ecx)); }
	// 007936DD mov [esi+0x25], cl
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x25u); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.ecx)); }
	// 007936E0 mov [esi+0x26], cl
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x26u); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.ecx)); }
	// 007936E3 mov [esi+0x36], cx
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x36u); X86_MEM16(ea) = (uint16_t)(((uint16_t)ctx.ecx)); }
	// 007936E7 push eax
	{ uint32_t v = (uint32_t)(ctx.eax); X86_PUSH32(v); }
	// 007936E8 mov ecx, edi
	{ ctx.ecx = (uint32_t)(ctx.edi); }
	// 007936EA mov byte ptr [eax], 0x30
	{ uint32_t ea = (uint32_t)(ctx.eax); X86_MEM8(ea) = (uint8_t)(0x30u); }
	// 007936ED mov byte ptr [esi+0x09], 0x40
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x9u); X86_MEM8(ea) = (uint8_t)(0x40u); }
	// 007936F1 mov dword ptr [esi+0x10], 0x793668
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x10u); X86_MEM32(ea) = (uint32_t)(0x793668u); }
	// 007936F8 mov [esi+0x14], edi
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x14u); X86_MEM32(ea) = (uint32_t)(ctx.edi); }
	// 007936FB mov byte ptr [esi+0x30], 0x23
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x30u); X86_MEM8(ea) = (uint8_t)(0x23u); }
	// 007936FF mov byte ptr [esi+0x31], 0x01
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x31u); X86_MEM8(ea) = (uint8_t)(0x1u); }
	// 00793703 mov word ptr [esi+0x32], 0x10
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x32u); X86_MEM16(ea) = (uint16_t)(0x10u); }
	// 00793709 mov [esi+0x34], dx
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x34u); X86_MEM16(ea) = (uint16_t)(((uint16_t)ctx.edx)); }
	// 0079370D call 0x00790F28
	X86_PUSH32(0x793712u); sub_00790F28(ctx, base);
	// 00793712 pop edi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.edi = (uint32_t)(v); }
	// 00793713 pop esi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.esi = (uint32_t)(v); }
	// 00793714 pop ebx
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.ebx = (uint32_t)(v); }
	// 00793715 ret 0x08
	ctx.esp += 12; return;
}
X86_WEAK_FUNC(sub_00793698, __imp__sub_00793698)

X86_FUNC(__imp__sub_00793718) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00793718 push ebx
	{ uint32_t v = (uint32_t)(ctx.ebx); X86_PUSH32(v); }
	// 00793719 push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 0079371A push edi
	{ uint32_t v = (uint32_t)(ctx.edi); X86_PUSH32(v); }
	// 0079371B mov edi, [esp+0x14]
	{ uint32_t ea = (uint32_t)(ctx.esp + 0x14u); ctx.edi = (uint32_t)(X86_MEM32(ea)); }
	// 0079371F mov ecx, edi
	{ ctx.ecx = (uint32_t)(ctx.edi); }
	// 00793721 call 0x00790AE9
	X86_PUSH32(0x793726u); sub_00790AE9(ctx, base);
	// 00793726 push 0x8C82E0
	{ uint32_t v = (uint32_t)(0x8C82E0u); X86_PUSH32(v); }
	// 0079372B mov esi, eax
	{ ctx.esi = (uint32_t)(ctx.eax); }
	// 0079372D call [0x0092CC80]
	X86_PUSH32(0x793733u); x86_kernel(ctx, base, 97);
	// 00793733 mov eax, [esp+0x10]
	{ uint32_t ea = (uint32_t)(ctx.esp + 0x10u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00793737 xor ebx, ebx
	{ uint32_t a = (uint32_t)(ctx.ebx); uint32_t b = (uint32_t)(ctx.ebx); uint32_t r = (uint32_t)(a ^ b); ctx.ebx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00793739 cmp [eax+0x04], ebx
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x4u); uint32_t a = (uint32_t)(X86_MEM32(ea)), b = (uint32_t)(ctx.ebx); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 0079373C jnl 0x00793746
	if ((int32_t)ca >= (int32_t)cb) { goto loc_00793746; }
	// 0079373E push edi
	{ uint32_t v = (uint32_t)(ctx.edi); X86_PUSH32(v); }
	// 0079373F call 0x007931D5
	X86_PUSH32(0x793744u); sub_007931D5(ctx, base);
	// 00793744 jmp 0x007937BD
	goto loc_007937BD;
loc_00793746:
	// 00793746 mov al, [0x008C827A]
	{ uint32_t ea = (uint32_t)(0x8C827Au); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 0079374B cmp al, 0x07
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.eax)), b = (uint8_t)(0x7u); uint8_t r = (uint8_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 0079374D mov [esi+0x02], al
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x2u); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.eax)); }
	// 00793750 jbe 0x00793756
	if ((uint8_t)ca <= (uint8_t)cb) { goto loc_00793756; }
	// 00793752 mov byte ptr [esi+0x02], 0x07
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x2u); X86_MEM8(ea) = (uint8_t)(0x7u); }
loc_00793756:
	// 00793756 push 0x03
	{ uint32_t v = (uint32_t)(0x3u); X86_PUSH32(v); }
	// 00793758 call 0x00792EB8
	X86_PUSH32(0x79375Du); sub_00792EB8(ctx, base);
	// 0079375D push 0x01
	{ uint32_t v = (uint32_t)(0x1u); X86_PUSH32(v); }
	// 0079375F push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 00793760 mov [0x008C8328], esi
	{ uint32_t ea = (uint32_t)(0x8C8328u); X86_MEM32(ea) = (uint32_t)(ctx.esi); }
	// 00793766 call 0x00792E11
	X86_PUSH32(0x79376Bu); sub_00792E11(ctx, base);
	// 0079376B push ebx
	{ uint32_t v = (uint32_t)(ctx.ebx); X86_PUSH32(v); }
	// 0079376C mov ecx, edi
	{ ctx.ecx = (uint32_t)(ctx.edi); }
	// 0079376E call 0x0079038B
	X86_PUSH32(0x793773u); sub_0079038B(ctx, base);
	// 00793773 lea eax, [esi+0x08]
	ctx.eax = (uint32_t)((uint32_t)(ctx.esi + 0x8u));
	// 00793776 push eax
	{ uint32_t v = (uint32_t)(ctx.eax); X86_PUSH32(v); }
	// 00793777 mov ecx, edi
	{ ctx.ecx = (uint32_t)(ctx.edi); }
	// 00793779 mov byte ptr [esi+0x03], 0x01
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x3u); X86_MEM8(ea) = (uint8_t)(0x1u); }
	// 0079377D mov byte ptr [eax], 0x30
	{ uint32_t ea = (uint32_t)(ctx.eax); X86_MEM8(ea) = (uint8_t)(0x30u); }
	// 00793780 mov byte ptr [esi+0x09], 0x40
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x9u); X86_MEM8(ea) = (uint8_t)(0x40u); }
	// 00793784 mov dword ptr [esi+0x10], 0x79352A
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x10u); X86_MEM32(ea) = (uint32_t)(0x79352Au); }
	// 0079378B mov [esi+0x14], edi
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x14u); X86_MEM32(ea) = (uint32_t)(ctx.edi); }
	// 0079378E mov [esi+0x18], ebx
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x18u); X86_MEM32(ea) = (uint32_t)(ctx.ebx); }
	// 00793791 mov [esi+0x20], ebx
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x20u); X86_MEM32(ea) = (uint32_t)(ctx.ebx); }
	// 00793794 mov [esi+0x1C], ebx
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x1Cu); X86_MEM32(ea) = (uint32_t)(ctx.ebx); }
	// 00793797 mov [esi+0x24], bl
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x24u); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.ebx)); }
	// 0079379A mov [esi+0x25], bl
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x25u); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.ebx)); }
	// 0079379D mov [esi+0x26], bl
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x26u); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.ebx)); }
	// 007937A0 mov byte ptr [esi+0x30], 0x23
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x30u); X86_MEM8(ea) = (uint8_t)(0x23u); }
	// 007937A4 mov byte ptr [esi+0x31], 0x03
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x31u); X86_MEM8(ea) = (uint8_t)(0x3u); }
	// 007937A8 mov word ptr [esi+0x32], 0x08
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x32u); X86_MEM16(ea) = (uint16_t)(0x8u); }
	// 007937AE mov word ptr [esi+0x34], 0x01
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x34u); X86_MEM16(ea) = (uint16_t)(0x1u); }
	// 007937B4 mov [esi+0x36], bx
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x36u); X86_MEM16(ea) = (uint16_t)(((uint16_t)ctx.ebx)); }
	// 007937B8 call 0x00790F28
	X86_PUSH32(0x7937BDu); sub_00790F28(ctx, base);
loc_007937BD:
	// 007937BD pop edi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.edi = (uint32_t)(v); }
	// 007937BE pop esi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.esi = (uint32_t)(v); }
	// 007937BF pop ebx
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.ebx = (uint32_t)(v); }
	// 007937C0 ret 0x08
	ctx.esp += 12; return;
}
X86_WEAK_FUNC(sub_00793718, __imp__sub_00793718)

X86_FUNC(__imp__sub_007937C3) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 007937C3 push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 007937C4 push 0x8C82E0
	{ uint32_t v = (uint32_t)(0x8C82E0u); X86_PUSH32(v); }
	// 007937C9 call [0x0092CC80]
	X86_PUSH32(0x7937CFu); x86_kernel(ctx, base, 97);
	// 007937CF mov esi, [esp+0x08]
	{ uint32_t ea = (uint32_t)(ctx.esp + 0x8u); ctx.esi = (uint32_t)(X86_MEM32(ea)); }
	// 007937D3 xor eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a ^ b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007937D5 cmp [esi+0x04], eax
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x4u); uint32_t a = (uint32_t)(X86_MEM32(ea)), b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007937D8 jnl 0x007937E5
	if ((int32_t)ca >= (int32_t)cb) { goto loc_007937E5; }
	// 007937DA push [esp+0x0C]
	{ uint32_t ea = (uint32_t)(ctx.esp + 0xCu); uint32_t v = (uint32_t)(X86_MEM32(ea)); X86_PUSH32(v); }
	// 007937DE call 0x007931D5
	X86_PUSH32(0x7937E3u); sub_007931D5(ctx, base);
	// 007937E3 jmp 0x0079383B
	goto loc_0079383B;
loc_007937E5:
	// 007937E5 push edi
	{ uint32_t v = (uint32_t)(ctx.edi); X86_PUSH32(v); }
	// 007937E6 mov edi, [esp+0x10]
	{ uint32_t ea = (uint32_t)(ctx.esp + 0x10u); ctx.edi = (uint32_t)(X86_MEM32(ea)); }
	// 007937EA push 0x08
	{ uint32_t v = (uint32_t)(0x8u); X86_PUSH32(v); }
	// 007937EC pop ecx
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.ecx = (uint32_t)(v); }
	// 007937ED push eax
	{ uint32_t v = (uint32_t)(ctx.eax); X86_PUSH32(v); }
	// 007937EE mov byte ptr [esi], 0x30
	{ uint32_t ea = (uint32_t)(ctx.esi); X86_MEM8(ea) = (uint8_t)(0x30u); }
	// 007937F1 mov byte ptr [esi+0x01], 0x40
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x1u); X86_MEM8(ea) = (uint8_t)(0x40u); }
	// 007937F5 mov dword ptr [esi+0x08], 0x793718
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x8u); X86_MEM32(ea) = (uint32_t)(0x793718u); }
	// 007937FC mov [esi+0x0C], edi
	{ uint32_t ea = (uint32_t)(ctx.esi + 0xCu); X86_MEM32(ea) = (uint32_t)(ctx.edi); }
	// 007937FF mov [esi+0x10], eax
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x10u); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 00793802 mov dword ptr [esi+0x18], 0x8C8278
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x18u); X86_MEM32(ea) = (uint32_t)(0x8C8278u); }
	// 00793809 mov [esi+0x14], ecx
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x14u); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 0079380C mov byte ptr [esi+0x1C], 0x02
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x1Cu); X86_MEM8(ea) = (uint8_t)(0x2u); }
	// 00793810 mov byte ptr [esi+0x1D], 0x01
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x1Du); X86_MEM8(ea) = (uint8_t)(0x1u); }
	// 00793814 mov [esi+0x1E], al
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x1Eu); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.eax)); }
	// 00793817 mov byte ptr [esi+0x28], 0xA0
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x28u); X86_MEM8(ea) = (uint8_t)(0xFFFFFFA0u); }
	// 0079381B mov byte ptr [esi+0x29], 0x06
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x29u); X86_MEM8(ea) = (uint8_t)(0x6u); }
	// 0079381F mov word ptr [esi+0x2A], 0x2900
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x2Au); X86_MEM16(ea) = (uint16_t)(0x2900u); }
	// 00793825 mov [esi+0x2C], ax
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x2Cu); X86_MEM16(ea) = (uint16_t)(((uint16_t)ctx.eax)); }
	// 00793829 mov [esi+0x2E], cx
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x2Eu); X86_MEM16(ea) = (uint16_t)(((uint16_t)ctx.ecx)); }
	// 0079382D call 0x00792EB8
	X86_PUSH32(0x793832u); sub_00792EB8(ctx, base);
	// 00793832 push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 00793833 mov ecx, edi
	{ ctx.ecx = (uint32_t)(ctx.edi); }
	// 00793835 call 0x00790F28
	X86_PUSH32(0x79383Au); sub_00790F28(ctx, base);
	// 0079383A pop edi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.edi = (uint32_t)(v); }
loc_0079383B:
	// 0079383B pop esi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.esi = (uint32_t)(v); }
	// 0079383C ret 0x08
	ctx.esp += 12; return;
}
X86_WEAK_FUNC(sub_007937C3, __imp__sub_007937C3)

X86_FUNC(__imp__sub_0079383F) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 0079383F push ebp
	{ uint32_t v = (uint32_t)(ctx.ebp); X86_PUSH32(v); }
	// 00793840 mov ebp, esp
	{ ctx.ebp = (uint32_t)(ctx.esp); }
	// 00793842 mov ecx, [ebp+0x0C]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xCu); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00793845 push ebx
	{ uint32_t v = (uint32_t)(ctx.ebx); X86_PUSH32(v); }
	// 00793846 push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 00793847 push edi
	{ uint32_t v = (uint32_t)(ctx.edi); X86_PUSH32(v); }
	// 00793848 call 0x00790AE9
	X86_PUSH32(0x79384Du); sub_00790AE9(ctx, base);
	// 0079384D push 0x8C82E0
	{ uint32_t v = (uint32_t)(0x8C82E0u); X86_PUSH32(v); }
	// 00793852 mov edi, eax
	{ ctx.edi = (uint32_t)(ctx.eax); }
	// 00793854 call [0x0092CC80]
	X86_PUSH32(0x79385Au); x86_kernel(ctx, base, 97);
	// 0079385A mov esi, [ebp+0x08]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0x8u); ctx.esi = (uint32_t)(X86_MEM32(ea)); }
	// 0079385D xor ebx, ebx
	{ uint32_t a = (uint32_t)(ctx.ebx); uint32_t b = (uint32_t)(ctx.ebx); uint32_t r = (uint32_t)(a ^ b); ctx.ebx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 0079385F cmp [esi+0x04], ebx
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x4u); uint32_t a = (uint32_t)(X86_MEM32(ea)), b = (uint32_t)(ctx.ebx); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00793862 jl 0x00793955
	if ((int32_t)ca < (int32_t)cb) { goto loc_00793955; }
	// 00793868 mov cx, [0x008C827A]
	{ uint32_t ea = (uint32_t)(0x8C827Au); ctx.ecx = (ctx.ecx & 0xFFFF0000u) | (uint16_t)(X86_MEM16(ea)); }
	// 0079386F xor edx, edx
	{ uint32_t a = (uint32_t)(ctx.edx); uint32_t b = (uint32_t)(ctx.edx); uint32_t r = (uint32_t)(a ^ b); ctx.edx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00793871 cmp cx, 0x30
	{ uint16_t a = (uint16_t)(((uint16_t)ctx.ecx)), b = (uint16_t)(0x30u); uint16_t r = (uint16_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 15) & 1; zf = r == 0; sf = (uint32_t)(r >> 15) & 1; pf = X86_PARITY(r); }
	// 00793875 mov eax, 0x8C8278
	{ ctx.eax = (uint32_t)(0x8C8278u); }
	// 0079387A jnbe 0x00793955
	if ((uint16_t)ca > (uint16_t)cb) { goto loc_00793955; }
	// 00793880 movzx ecx, cx
	{ ctx.ecx = (uint32_t)((uint16_t)(((uint16_t)ctx.ecx))); }
	// 00793883 cmp [esi+0x14], ecx
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x14u); uint32_t a = (uint32_t)(X86_MEM32(ea)), b = (uint32_t)(ctx.ecx); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00793886 mov [ebp+0x08], ecx
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0x8u); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 00793889 jb 0x00793955
	if ((uint32_t)ca < (uint32_t)cb) { goto loc_00793955; }
loc_0079388F:
	// 0079388F mov al, [eax]
	{ uint32_t ea = (uint32_t)(ctx.eax); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 00793891 movzx ecx, al
	{ ctx.ecx = (uint32_t)((uint8_t)(((uint8_t)ctx.eax))); }
	// 00793894 add edx, ecx
	{ uint32_t a = (uint32_t)(ctx.edx); uint32_t b = (uint32_t)(ctx.ecx); uint32_t r = (uint32_t)(a + b); ctx.edx = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00793896 cmp al, bl
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.eax)), b = (uint8_t)(((uint8_t)ctx.ebx)); uint8_t r = (uint8_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00793898 jz 0x00793955
	if ((uint8_t)ca == (uint8_t)cb) { goto loc_00793955; }
	// 0079389E cmp edx, [ebp+0x08]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0x8u); uint32_t a = (uint32_t)(ctx.edx), b = (uint32_t)(X86_MEM32(ea)); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007938A1 jnb 0x00793955
	if ((uint32_t)ca >= (uint32_t)cb) { goto loc_00793955; }
	// 007938A7 lea eax, [edx+0x8C8278]
	ctx.eax = (uint32_t)((uint32_t)(ctx.edx + 0x8C8278u));
	// 007938AD cmp byte ptr [eax+0x01], 0x05
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x1u); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(0x5u); uint8_t r = (uint8_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 007938B1 jnz 0x0079388F
	if ((uint8_t)ca != (uint8_t)cb) { X86_BARRIER(); goto loc_0079388F; }
	// 007938B3 cmp word ptr [eax+0x04], 0x04
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x4u); uint16_t a = (uint16_t)(X86_MEM16(ea)), b = (uint16_t)(0x4u); uint16_t r = (uint16_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 15) & 1; zf = r == 0; sf = (uint32_t)(r >> 15) & 1; pf = X86_PARITY(r); }
	// 007938B8 jnbe 0x007938C2
	if ((uint16_t)ca > (uint16_t)cb) { goto loc_007938C2; }
	// 007938BA mov cl, [eax+0x04]
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x4u); ctx.ecx = (ctx.ecx & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 007938BD mov [edi+0x07], cl
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x7u); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.ecx)); }
	// 007938C0 jmp 0x007938C6
	goto loc_007938C6;
loc_007938C2:
	// 007938C2 mov byte ptr [edi+0x07], 0x04
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x7u); X86_MEM8(ea) = (uint8_t)(0x4u); }
loc_007938C6:
	// 007938C6 mov cl, [eax+0x02]
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x2u); ctx.ecx = (ctx.ecx & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 007938C9 mov [edi+0x01], cl
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x1u); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.ecx)); }
	// 007938CC mov byte ptr [esi], 0x20
	{ uint32_t ea = (uint32_t)(ctx.esi); X86_MEM8(ea) = (uint8_t)(0x20u); }
	// 007938CF mov byte ptr [esi+0x01], 0x02
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x1u); X86_MEM8(ea) = (uint8_t)(0x2u); }
	// 007938D3 mov [esi+0x08], ebx
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x8u); X86_MEM32(ea) = (uint32_t)(ctx.ebx); }
	// 007938D6 mov cl, [eax+0x02]
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x2u); ctx.ecx = (ctx.ecx & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 007938D9 mov [esi+0x15], cl
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x15u); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.ecx)); }
	// 007938DC mov al, [eax+0x03]
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x3u); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 007938DF mov ecx, [ebp+0x0C]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xCu); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 007938E2 and al, 0x03
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.eax)); uint8_t b = (uint8_t)(0x3u); uint8_t r = (uint8_t)(a & b); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 007938E4 mov [esi+0x16], al
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x16u); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.eax)); }
	// 007938E7 mov byte ptr [esi+0x17], 0x10
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x17u); X86_MEM8(ea) = (uint8_t)(0x10u); }
	// 007938EB movzx ax, byte ptr [edi+0x07]
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x7u); ctx.eax = (ctx.eax & 0xFFFF0000u) | (uint16_t)((uint8_t)(X86_MEM8(ea))); }
	// 007938F0 push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 007938F1 mov [esi+0x1C], ax
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x1Cu); X86_MEM16(ea) = (uint16_t)(((uint16_t)ctx.eax)); }
	// 007938F5 call 0x00790F28
	X86_PUSH32(0x7938FAu); sub_00790F28(ctx, base);
	// 007938FA test eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax), b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007938FC jl 0x00793955
	if (((int32_t)(ca & cb)) < 0) { goto loc_00793955; }
	// 007938FE mov eax, [esi+0x10]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x10u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00793901 mov [edi+0x3C], eax
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x3Cu); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 00793904 mov edi, [ebp+0x0C]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xCu); ctx.edi = (uint32_t)(X86_MEM32(ea)); }
	// 00793907 mov byte ptr [esi], 0x30
	{ uint32_t ea = (uint32_t)(ctx.esi); X86_MEM8(ea) = (uint8_t)(0x30u); }
	// 0079390A mov byte ptr [esi+0x01], 0x40
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x1u); X86_MEM8(ea) = (uint8_t)(0x40u); }
	// 0079390E mov dword ptr [esi+0x08], 0x7937C3
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x8u); X86_MEM32(ea) = (uint32_t)(0x7937C3u); }
	// 00793915 mov [esi+0x0C], edi
	{ uint32_t ea = (uint32_t)(ctx.esi + 0xCu); X86_MEM32(ea) = (uint32_t)(ctx.edi); }
	// 00793918 mov [esi+0x10], ebx
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x10u); X86_MEM32(ea) = (uint32_t)(ctx.ebx); }
	// 0079391B mov [esi+0x18], ebx
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x18u); X86_MEM32(ea) = (uint32_t)(ctx.ebx); }
	// 0079391E mov [esi+0x14], ebx
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x14u); X86_MEM32(ea) = (uint32_t)(ctx.ebx); }
	// 00793921 mov [esi+0x1C], bl
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x1Cu); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.ebx)); }
	// 00793924 mov [esi+0x1D], bl
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x1Du); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.ebx)); }
	// 00793927 mov [esi+0x1E], bl
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x1Eu); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.ebx)); }
	// 0079392A mov [esi+0x28], bl
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x28u); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.ebx)); }
	// 0079392D mov byte ptr [esi+0x29], 0x09
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x29u); X86_MEM8(ea) = (uint8_t)(0x9u); }
	// 00793931 movzx ax, byte ptr [0x008C827D]
	{ uint32_t ea = (uint32_t)(0x8C827Du); ctx.eax = (ctx.eax & 0xFFFF0000u) | (uint16_t)((uint8_t)(X86_MEM8(ea))); }
	// 00793939 push ebx
	{ uint32_t v = (uint32_t)(ctx.ebx); X86_PUSH32(v); }
	// 0079393A mov [esi+0x2A], ax
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x2Au); X86_MEM16(ea) = (uint16_t)(((uint16_t)ctx.eax)); }
	// 0079393E mov [esi+0x2C], bx
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x2Cu); X86_MEM16(ea) = (uint16_t)(((uint16_t)ctx.ebx)); }
	// 00793942 mov [esi+0x2E], bx
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x2Eu); X86_MEM16(ea) = (uint16_t)(((uint16_t)ctx.ebx)); }
	// 00793946 call 0x00792EB8
	X86_PUSH32(0x79394Bu); sub_00792EB8(ctx, base);
	// 0079394B push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 0079394C mov ecx, edi
	{ ctx.ecx = (uint32_t)(ctx.edi); }
	// 0079394E call 0x00790F28
	X86_PUSH32(0x793953u); sub_00790F28(ctx, base);
	// 00793953 jmp 0x0079395E
	goto loc_0079395E;
loc_00793955:
	// 00793955 push [ebp+0x0C]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xCu); uint32_t v = (uint32_t)(X86_MEM32(ea)); X86_PUSH32(v); }
	// 00793958 push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 00793959 call 0x007931B3
	X86_PUSH32(0x79395Eu); sub_007931B3(ctx, base);
loc_0079395E:
	// 0079395E pop edi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.edi = (uint32_t)(v); }
	// 0079395F pop esi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.esi = (uint32_t)(v); }
	// 00793960 pop ebx
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.ebx = (uint32_t)(v); }
	// 00793961 pop ebp
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.ebp = (uint32_t)(v); }
	// 00793962 ret 0x08
	ctx.esp += 12; return;
}
X86_WEAK_FUNC(sub_0079383F, __imp__sub_0079383F)

X86_FUNC(__imp__sub_00793965) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00793965 mov ax, [0x008C8332]
	{ uint32_t ea = (uint32_t)(0x8C8332u); ctx.eax = (ctx.eax & 0xFFFF0000u) | (uint16_t)(X86_MEM16(ea)); }
	// 0079396B push ebx
	{ uint32_t v = (uint32_t)(ctx.ebx); X86_PUSH32(v); }
	// 0079396C push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 0079396D xor ebx, ebx
	{ uint32_t a = (uint32_t)(ctx.ebx); uint32_t b = (uint32_t)(ctx.ebx); uint32_t r = (uint32_t)(a ^ b); ctx.ebx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 0079396F xor esi, esi
	{ uint32_t a = (uint32_t)(ctx.esi); uint32_t b = (uint32_t)(ctx.esi); uint32_t r = (uint32_t)(a ^ b); ctx.esi = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00793971 cmp ax, [0x008C8330]
	{ uint32_t ea = (uint32_t)(0x8C8330u); uint16_t a = (uint16_t)(((uint16_t)ctx.eax)), b = (uint16_t)(X86_MEM16(ea)); uint16_t r = (uint16_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 15) & 1; zf = r == 0; sf = (uint32_t)(r >> 15) & 1; pf = X86_PARITY(r); }
	// 00793978 jnb 0x00793A34
	if ((uint16_t)ca >= (uint16_t)cb) { goto loc_00793A34; }
	// 0079397E mov eax, [0x008C8334]
	{ uint32_t ea = (uint32_t)(0x8C8334u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00793983 test byte ptr [eax], 0x01
	{ uint32_t ea = (uint32_t)(ctx.eax); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(0x1u); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00793986 jz 0x00793993
	if (((uint8_t)(ca & cb)) == 0) { goto loc_00793993; }
	// 00793988 mov ecx, eax
	{ ctx.ecx = (uint32_t)(ctx.eax); }
loc_0079398A:
	// 0079398A add ecx, 0x40
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(0x40u); uint32_t r = (uint32_t)(a + b); ctx.ecx = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 0079398D inc esi
	{ uint32_t a = (uint32_t)(ctx.esi);  uint32_t r = (uint32_t)(a + 1); ctx.esi = (uint32_t)(r); of = r == (uint32_t)(1u << 31); zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 0079398E test byte ptr [ecx], 0x01
	{ uint32_t ea = (uint32_t)(ctx.ecx); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(0x1u); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00793991 jnz 0x0079398A
	if (((uint8_t)(ca & cb)) != 0) { X86_BARRIER(); goto loc_0079398A; }
loc_00793993:
	// 00793993 inc [0x008C8332]
	{ uint32_t ea = (uint32_t)(0x8C8332u); uint16_t a = (uint16_t)(X86_MEM16(ea));  uint16_t r = (uint16_t)(a + 1); X86_MEM16(ea) = (uint16_t)(r); of = r == (uint16_t)(1u << 15); zf = r == 0; sf = (uint32_t)(r >> 15) & 1; pf = X86_PARITY(r); }
	// 0079399A push ebp
	{ uint32_t v = (uint32_t)(ctx.ebp); X86_PUSH32(v); }
	// 0079399B mov ebp, [esp+0x10]
	{ uint32_t ea = (uint32_t)(ctx.esp + 0x10u); ctx.ebp = (uint32_t)(X86_MEM32(ea)); }
	// 0079399F shl esi, 0x06
	{ uint32_t a = (uint32_t)(ctx.esi); uint32_t c = (uint32_t)(0x6u) & 31; if (c) { uint32_t r = (uint32_t)((uint32_t)a << c); cf = c <= 32 ? ((uint32_t)a >> (32 - c)) & 1 : 0; of = ((uint32_t)(r >> 31) & 1) ^ cf; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); ctx.esi = (uint32_t)(r); } }
	// 007939A2 push edi
	{ uint32_t v = (uint32_t)(ctx.edi); X86_PUSH32(v); }
	// 007939A3 add esi, eax
	{ uint32_t a = (uint32_t)(ctx.esi); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a + b); ctx.esi = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007939A5 push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 007939A6 mov ecx, ebp
	{ ctx.ecx = (uint32_t)(ctx.ebp); }
	// 007939A8 call 0x00790AED
	X86_PUSH32(0x7939ADu); sub_00790AED(ctx, base);
	// 007939AD mov al, [esi]
	{ uint32_t ea = (uint32_t)(ctx.esi); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 007939AF and al, 0xF5
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.eax)); uint8_t b = (uint8_t)(0xFFFFFFF5u); uint8_t r = (uint8_t)(a & b); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 007939B1 lea edi, [esi+0x08]
	ctx.edi = (uint32_t)((uint32_t)(ctx.esi + 0x8u));
	// 007939B4 or al, 0x01
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.eax)); uint8_t b = (uint8_t)(0x1u); uint8_t r = (uint8_t)(a | b); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 007939B6 push edi
	{ uint32_t v = (uint32_t)(ctx.edi); X86_PUSH32(v); }
	// 007939B7 mov ecx, ebp
	{ ctx.ecx = (uint32_t)(ctx.ebp); }
	// 007939B9 mov [esi], al
	{ uint32_t ea = (uint32_t)(ctx.esi); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.eax)); }
	// 007939BB mov [esi+0x05], bl
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x5u); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.ebx)); }
	// 007939BE mov [esi+0x06], bl
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x6u); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.ebx)); }
	// 007939C1 mov byte ptr [edi], 0x20
	{ uint32_t ea = (uint32_t)(ctx.edi); X86_MEM8(ea) = (uint8_t)(0x20u); }
	// 007939C4 mov byte ptr [esi+0x09], 0x82
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x9u); X86_MEM8(ea) = (uint8_t)(0xFFFFFF82u); }
	// 007939C8 mov [esi+0x10], ebx
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x10u); X86_MEM32(ea) = (uint32_t)(ctx.ebx); }
	// 007939CB call 0x00790F28
	X86_PUSH32(0x7939D0u); sub_00790F28(ctx, base);
	// 007939D0 push 0x30
	{ uint32_t v = (uint32_t)(0x30u); X86_PUSH32(v); }
	// 007939D2 pop eax
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.eax = (uint32_t)(v); }
	// 007939D3 push ebp
	{ uint32_t v = (uint32_t)(ctx.ebp); X86_PUSH32(v); }
	// 007939D4 push 0x792E47
	{ uint32_t v = (uint32_t)(0x792E47u); X86_PUSH32(v); }
	// 007939D9 push 0x8C8308
	{ uint32_t v = (uint32_t)(0x8C8308u); X86_PUSH32(v); }
	// 007939DE mov [edi], al
	{ uint32_t ea = (uint32_t)(ctx.edi); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.eax)); }
	// 007939E0 mov byte ptr [esi+0x09], 0x40
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x9u); X86_MEM8(ea) = (uint8_t)(0x40u); }
	// 007939E4 mov dword ptr [esi+0x10], 0x79383F
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x10u); X86_MEM32(ea) = (uint32_t)(0x79383Fu); }
	// 007939EB mov [esi+0x14], ebp
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x14u); X86_MEM32(ea) = (uint32_t)(ctx.ebp); }
	// 007939EE mov [esi+0x18], ebx
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x18u); X86_MEM32(ea) = (uint32_t)(ctx.ebx); }
	// 007939F1 mov dword ptr [esi+0x20], 0x8C8278
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x20u); X86_MEM32(ea) = (uint32_t)(0x8C8278u); }
	// 007939F8 mov [esi+0x1C], eax
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x1Cu); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 007939FB mov byte ptr [esi+0x24], 0x02
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x24u); X86_MEM8(ea) = (uint8_t)(0x2u); }
	// 007939FF mov byte ptr [esi+0x25], 0x01
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x25u); X86_MEM8(ea) = (uint8_t)(0x1u); }
	// 00793A03 mov [esi+0x26], bl
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x26u); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.ebx)); }
	// 00793A06 mov byte ptr [esi+0x30], 0x80
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x30u); X86_MEM8(ea) = (uint8_t)(0xFFFFFF80u); }
	// 00793A0A mov byte ptr [esi+0x31], 0x06
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x31u); X86_MEM8(ea) = (uint8_t)(0x6u); }
	// 00793A0E mov word ptr [esi+0x32], 0x200
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x32u); X86_MEM16(ea) = (uint16_t)(0x200u); }
	// 00793A14 mov [esi+0x34], bx
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x34u); X86_MEM16(ea) = (uint16_t)(((uint16_t)ctx.ebx)); }
	// 00793A18 mov [esi+0x36], ax
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x36u); X86_MEM16(ea) = (uint16_t)(((uint16_t)ctx.eax)); }
	// 00793A1C call [0x0092CBB0]
	X86_PUSH32(0x793A22u); x86_kernel(ctx, base, 107);
	// 00793A22 push ebx
	{ uint32_t v = (uint32_t)(ctx.ebx); X86_PUSH32(v); }
	// 00793A23 call 0x00792EB8
	X86_PUSH32(0x793A28u); sub_00792EB8(ctx, base);
	// 00793A28 push edi
	{ uint32_t v = (uint32_t)(ctx.edi); X86_PUSH32(v); }
	// 00793A29 mov ecx, ebp
	{ ctx.ecx = (uint32_t)(ctx.ebp); }
	// 00793A2B call 0x00790F28
	X86_PUSH32(0x793A30u); sub_00790F28(ctx, base);
	// 00793A30 pop edi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.edi = (uint32_t)(v); }
	// 00793A31 pop ebp
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.ebp = (uint32_t)(v); }
	// 00793A32 jmp 0x00793A42
	goto loc_00793A42;
loc_00793A34:
	// 00793A34 mov ecx, [esp+0x0C]
	{ uint32_t ea = (uint32_t)(ctx.esp + 0xCu); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00793A38 push 0x80000100
	{ uint32_t v = (uint32_t)(0x80000100u); X86_PUSH32(v); }
	// 00793A3D call 0x0079038B
	X86_PUSH32(0x793A42u); sub_0079038B(ctx, base);
loc_00793A42:
	// 00793A42 pop esi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.esi = (uint32_t)(v); }
	// 00793A43 pop ebx
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.ebx = (uint32_t)(v); }
	// 00793A44 ret 0x04
	ctx.esp += 8; return;
}
X86_WEAK_FUNC(sub_00793965, __imp__sub_00793965)

X86_FUNC(__imp__sub_00793A47) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00793A47 push ecx
	{ uint32_t v = (uint32_t)(ctx.ecx); X86_PUSH32(v); }
	// 00793A48 push ebx
	{ uint32_t v = (uint32_t)(ctx.ebx); X86_PUSH32(v); }
	// 00793A49 push ebp
	{ uint32_t v = (uint32_t)(ctx.ebp); X86_PUSH32(v); }
	// 00793A4A push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 00793A4B mov esi, ecx
	{ ctx.esi = (uint32_t)(ctx.ecx); }
	// 00793A4D cmp byte ptr [esi+0x460], 0x00
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x460u); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(0x0u); uint8_t r = (uint8_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00793A54 mov ebp, edx
	{ ctx.ebp = (uint32_t)(ctx.edx); }
	// 00793A56 mov bl, 0x01
	{ ctx.ebx = (ctx.ebx & 0xFFFFFF00u) | (uint8_t)(0x1u); }
	// 00793A58 jbe 0x00793AD1
	if ((uint8_t)ca <= (uint8_t)cb) { goto loc_00793AD1; }
	// 00793A5A mov [esp+0x0C], bl
	{ uint32_t ea = (uint32_t)(ctx.esp + 0xCu); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.ebx)); }
	// 00793A5E push edi
	{ uint32_t v = (uint32_t)(ctx.edi); X86_PUSH32(v); }
loc_00793A5F:
	// 00793A5F movzx ax, bl
	{ ctx.eax = (ctx.eax & 0xFFFF0000u) | (uint16_t)((uint8_t)(((uint8_t)ctx.ebx))); }
	// 00793A63 test [ebp], ax
	{ uint32_t ea = (uint32_t)(ctx.ebp); uint16_t a = (uint16_t)(X86_MEM16(ea)), b = (uint16_t)(((uint16_t)ctx.eax)); uint16_t r = (uint16_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 15) & 1; pf = X86_PARITY(r); }
	// 00793A67 jz 0x00793ABC
	if (((uint16_t)(ca & cb)) == 0) { goto loc_00793ABC; }
	// 00793A69 xor ecx, ecx
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(ctx.ecx); uint32_t r = (uint32_t)(a ^ b); ctx.ecx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00793A6B mov cx, [ebp+0x02]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0x2u); ctx.ecx = (ctx.ecx & 0xFFFF0000u) | (uint16_t)(X86_MEM16(ea)); }
	// 00793A6F and ecx, eax
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a & b); ctx.ecx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00793A71 test cx, cx
	{ uint16_t a = (uint16_t)(((uint16_t)ctx.ecx)), b = (uint16_t)(((uint16_t)ctx.ecx)); uint16_t r = (uint16_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 15) & 1; pf = X86_PARITY(r); }
	// 00793A74 jz 0x00793A9E
	if (((uint16_t)(ca & cb)) == 0) { goto loc_00793A9E; }
	// 00793A76 lea ecx, [esi+0x461]
	ctx.ecx = (uint32_t)((uint32_t)(ctx.esi + 0x461u));
	// 00793A7C mov al, [ecx]
	{ uint32_t ea = (uint32_t)(ctx.ecx); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 00793A7E test bl, al
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.ebx)), b = (uint8_t)(((uint8_t)ctx.eax)); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00793A80 jz 0x00793A8E
	if (((uint8_t)(ca & cb)) == 0) { goto loc_00793A8E; }
	// 00793A82 push [esp+0x10]
	{ uint32_t ea = (uint32_t)(ctx.esp + 0x10u); uint32_t v = (uint32_t)(X86_MEM32(ea)); X86_PUSH32(v); }
	// 00793A86 push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 00793A87 call 0x00790273
	X86_PUSH32(0x793A8Cu); sub_00790273(ctx, base);
	// 00793A8C jmp 0x00793A92
	goto loc_00793A92;
loc_00793A8E:
	// 00793A8E or al, bl
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.eax)); uint8_t b = (uint8_t)(((uint8_t)ctx.ebx)); uint8_t r = (uint8_t)(a | b); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00793A90 mov [ecx], al
	{ uint32_t ea = (uint32_t)(ctx.ecx); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.eax)); }
loc_00793A92:
	// 00793A92 push [esp+0x10]
	{ uint32_t ea = (uint32_t)(ctx.esp + 0x10u); uint32_t v = (uint32_t)(X86_MEM32(ea)); X86_PUSH32(v); }
	// 00793A96 push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 00793A97 call 0x0078FF43
	X86_PUSH32(0x793A9Cu); sub_0078FF43(ctx, base);
	// 00793A9C jmp 0x00793ABC
	goto loc_00793ABC;
loc_00793A9E:
	// 00793A9E lea edi, [esi+0x461]
	ctx.edi = (uint32_t)((uint32_t)(ctx.esi + 0x461u));
	// 00793AA4 mov al, [edi]
	{ uint32_t ea = (uint32_t)(ctx.edi); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 00793AA6 test bl, al
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.ebx)), b = (uint8_t)(((uint8_t)ctx.eax)); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00793AA8 jz 0x00793ABC
	if (((uint8_t)(ca & cb)) == 0) { goto loc_00793ABC; }
	// 00793AAA push [esp+0x10]
	{ uint32_t ea = (uint32_t)(ctx.esp + 0x10u); uint32_t v = (uint32_t)(X86_MEM32(ea)); X86_PUSH32(v); }
	// 00793AAE mov cl, bl
	{ ctx.ecx = (ctx.ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ctx.ebx)); }
	// 00793AB0 not cl
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.ecx));  uint8_t r = (uint8_t)(~a); ctx.ecx = (ctx.ecx & 0xFFFFFF00u) | (uint8_t)(r);  }
	// 00793AB2 and cl, al
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.ecx)); uint8_t b = (uint8_t)(((uint8_t)ctx.eax)); uint8_t r = (uint8_t)(a & b); ctx.ecx = (ctx.ecx & 0xFFFFFF00u) | (uint8_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00793AB4 push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 00793AB5 mov [edi], cl
	{ uint32_t ea = (uint32_t)(ctx.edi); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.ecx)); }
	// 00793AB7 call 0x00790273
	X86_PUSH32(0x793ABCu); sub_00790273(ctx, base);
loc_00793ABC:
	// 00793ABC inc [esp+0x10]
	{ uint32_t ea = (uint32_t)(ctx.esp + 0x10u); uint8_t a = (uint8_t)(X86_MEM8(ea));  uint8_t r = (uint8_t)(a + 1); X86_MEM8(ea) = (uint8_t)(r); of = r == (uint8_t)(1u << 7); zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00793AC0 mov al, [esp+0x10]
	{ uint32_t ea = (uint32_t)(ctx.esp + 0x10u); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 00793AC4 shl bl, 0x01
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.ebx)); uint32_t c = (uint32_t)(0x1u) & 31; if (c) { uint8_t r = (uint8_t)((uint32_t)a << c); cf = c <= 8 ? ((uint32_t)a >> (8 - c)) & 1 : 0; of = ((uint32_t)(r >> 7) & 1) ^ cf; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); ctx.ebx = (ctx.ebx & 0xFFFFFF00u) | (uint8_t)(r); } }
	// 00793AC6 dec al
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.eax));  uint8_t r = (uint8_t)(a - 1); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(r); of = a == (uint8_t)(1u << 7); zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00793AC8 cmp al, [esi+0x460]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x460u); uint8_t a = (uint8_t)(((uint8_t)ctx.eax)), b = (uint8_t)(X86_MEM8(ea)); uint8_t r = (uint8_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00793ACE jb 0x00793A5F
	if ((uint8_t)ca < (uint8_t)cb) { X86_BARRIER(); goto loc_00793A5F; }
	// 00793AD0 pop edi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.edi = (uint32_t)(v); }
loc_00793AD1:
	// 00793AD1 pop esi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.esi = (uint32_t)(v); }
	// 00793AD2 pop ebp
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.ebp = (uint32_t)(v); }
	// 00793AD3 pop ebx
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.ebx = (uint32_t)(v); }
	// 00793AD4 pop ecx
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.ecx = (uint32_t)(v); }
	// 00793AD5 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00793A47, __imp__sub_00793A47)

X86_FUNC(__imp__sub_00793AD6) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00793AD6 push ebp
	{ uint32_t v = (uint32_t)(ctx.ebp); X86_PUSH32(v); }
	// 00793AD7 mov ebp, esp
	{ ctx.ebp = (uint32_t)(ctx.esp); }
	// 00793AD9 mov eax, [ebp+0x08]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0x8u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00793ADC mov ecx, [ebp+0x10]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0x10u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00793ADF mov edx, [ebp+0x0C]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xCu); ctx.edx = (uint32_t)(X86_MEM32(ea)); }
	// 00793AE2 mov [eax+0x470], ecx
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x470u); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 00793AE8 mov ecx, [ebp+0x14]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0x14u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00793AEB push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 00793AEC mov [eax+0x474], ecx
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x474u); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 00793AF2 mov ecx, [eax]
	{ uint32_t ea = (uint32_t)(ctx.eax); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00793AF4 mov word ptr [ebp+0x08], 0x10
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0x8u); X86_MEM16(ea) = (uint16_t)(0x10u); }
	// 00793AFA mov esi, [ebp+0x08]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0x8u); ctx.esi = (uint32_t)(X86_MEM32(ea)); }
	// 00793AFD mov [ecx+edx*4+0x50], esi
	{ uint32_t ea = (uint32_t)(ctx.ecx + ctx.edx * 4u + 0x50u); X86_MEM32(ea) = (uint32_t)(ctx.esi); }
	// 00793B01 lea esi, [eax+0x4A0]
	ctx.esi = (uint32_t)((uint32_t)(ctx.eax + 0x4A0u));
	// 00793B07 push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 00793B08 or edx, 0xFFFFFFFF
	{ uint32_t a = (uint32_t)(ctx.edx); uint32_t b = (uint32_t)(0xFFFFFFFFu); uint32_t r = (uint32_t)(a | b); ctx.edx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00793B0B push edx
	{ uint32_t v = (uint32_t)(ctx.edx); X86_PUSH32(v); }
	// 00793B0C mov ecx, 0xFFF0BDC0
	{ ctx.ecx = (uint32_t)(0xFFF0BDC0u); }
	// 00793B11 push ecx
	{ uint32_t v = (uint32_t)(ctx.ecx); X86_PUSH32(v); }
	// 00793B12 add eax, 0x478
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(0x478u); uint32_t r = (uint32_t)(a + b); ctx.eax = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00793B17 push eax
	{ uint32_t v = (uint32_t)(ctx.eax); X86_PUSH32(v); }
	// 00793B18 call [0x0092CB98]
	X86_PUSH32(0x793B1Eu); x86_kernel(ctx, base, 149);
	// 00793B1E pop esi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.esi = (uint32_t)(v); }
	// 00793B1F pop ebp
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.ebp = (uint32_t)(v); }
	// 00793B20 ret 0x10
	ctx.esp += 20; return;
}
X86_WEAK_FUNC(sub_00793AD6, __imp__sub_00793AD6)

X86_FUNC(__imp__sub_00793B23) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00793B23 push ebp
	{ uint32_t v = (uint32_t)(ctx.ebp); X86_PUSH32(v); }
	// 00793B24 mov ebp, esp
	{ ctx.ebp = (uint32_t)(ctx.esp); }
	// 00793B26 push ecx
	{ uint32_t v = (uint32_t)(ctx.ecx); X86_PUSH32(v); }
	// 00793B27 mov eax, [ebp+0x08]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0x8u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00793B2A mov eax, [eax]
	{ uint32_t ea = (uint32_t)(ctx.eax); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00793B2C mov ecx, [ebp+0x0C]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xCu); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00793B2F mov word ptr [ebp-0x04], 0x01
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFCu); X86_MEM16(ea) = (uint16_t)(0x1u); }
	// 00793B35 mov edx, [ebp-0x04]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFCu); ctx.edx = (uint32_t)(X86_MEM32(ea)); }
	// 00793B38 mov [eax+ecx*4+0x50], edx
	{ uint32_t ea = (uint32_t)(ctx.eax + ctx.ecx * 4u + 0x50u); X86_MEM32(ea) = (uint32_t)(ctx.edx); }
	// 00793B3C leave
	ctx.esp = ctx.ebp; ctx.ebp = X86_MEM32(ctx.esp); ctx.esp += 4;
	// 00793B3D ret 0x08
	ctx.esp += 12; return;
}
X86_WEAK_FUNC(sub_00793B23, __imp__sub_00793B23)

X86_FUNC(__imp__sub_00793B40) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00793B40 mov ecx, [esp+0x08]
	{ uint32_t ea = (uint32_t)(ctx.esp + 0x8u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00793B44 lea eax, [ecx+0x470]
	ctx.eax = (uint32_t)((uint32_t)(ctx.ecx + 0x470u));
	// 00793B4A mov edx, [eax]
	{ uint32_t ea = (uint32_t)(ctx.eax); ctx.edx = (uint32_t)(X86_MEM32(ea)); }
	// 00793B4C add ecx, 0x474
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(0x474u); uint32_t r = (uint32_t)(a + b); ctx.ecx = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00793B52 test edx, edx
	{ uint32_t a = (uint32_t)(ctx.edx), b = (uint32_t)(ctx.edx); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00793B54 push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 00793B55 mov esi, [ecx]
	{ uint32_t ea = (uint32_t)(ctx.ecx); ctx.esi = (uint32_t)(X86_MEM32(ea)); }
	// 00793B57 jz 0x00793B67
	if (((uint32_t)(ca & cb)) == 0) { goto loc_00793B67; }
	// 00793B59 and dword ptr [eax], 0x00
	{ uint32_t ea = (uint32_t)(ctx.eax); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(0x0u); uint32_t r = (uint32_t)(a & b); X86_MEM32(ea) = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00793B5C and dword ptr [ecx], 0x00
	{ uint32_t ea = (uint32_t)(ctx.ecx); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(0x0u); uint32_t r = (uint32_t)(a & b); X86_MEM32(ea) = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00793B5F push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 00793B60 push 0x80000600
	{ uint32_t v = (uint32_t)(0x80000600u); X86_PUSH32(v); }
	// 00793B65 call edx
	{ uint32_t t = ctx.edx; X86_PUSH32(0x793B67u); x86_icall(ctx, base, t); }
loc_00793B67:
	// 00793B67 pop esi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.esi = (uint32_t)(v); }
	// 00793B68 ret 0x10
	ctx.esp += 20; return;
}
X86_WEAK_FUNC(sub_00793B40, __imp__sub_00793B40)

X86_FUNC(__imp__sub_00793B6B) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00793B6B push ebp
	{ uint32_t v = (uint32_t)(ctx.ebp); X86_PUSH32(v); }
	// 00793B6C mov ebp, esp
	{ ctx.ebp = (uint32_t)(ctx.esp); }
	// 00793B6E sub esp, 0x1C
	{ uint32_t a = (uint32_t)(ctx.esp); uint32_t b = (uint32_t)(0x1Cu); uint32_t r = (uint32_t)(a - b); ctx.esp = (uint32_t)(r); cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00793B71 push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 00793B72 mov esi, ecx
	{ ctx.esi = (uint32_t)(ctx.ecx); }
	// 00793B74 mov eax, [esi]
	{ uint32_t ea = (uint32_t)(ctx.esi); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00793B76 movzx edx, byte ptr [esi+0x460]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x460u); ctx.edx = (uint32_t)((uint8_t)(X86_MEM8(ea))); }
	// 00793B7D lea ecx, [eax+0x54]
	ctx.ecx = (uint32_t)((uint32_t)(ctx.eax + 0x54u));
	// 00793B80 mov eax, [ecx]
	{ uint32_t ea = (uint32_t)(ctx.ecx); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00793B82 push edi
	{ uint32_t v = (uint32_t)(ctx.edi); X86_PUSH32(v); }
	// 00793B83 xor eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a ^ b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00793B85 test edx, edx
	{ uint32_t a = (uint32_t)(ctx.edx), b = (uint32_t)(ctx.edx); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00793B87 lea edi, [ebp-0x08]
	ctx.edi = (uint32_t)((uint32_t)(ctx.ebp + 0xFFFFFFF8u));
	// 00793B8A stosd
	{ int32_t d = ctx.df ? -4 : 4; X86_MEM32(ctx.edi) = (uint32_t)ctx.eax; ctx.edi += d; }
	// 00793B8B mov dword ptr [ebp-0x0C], 0x01
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF4u); X86_MEM32(ea) = (uint32_t)(0x1u); }
	// 00793B92 jbe 0x00793C1C
	if (((uint32_t)(ca & cb)) == 0) { goto loc_00793C1C; }
	// 00793B98 mov [ebp-0x10], ecx
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF0u); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 00793B9B mov [ebp-0x14], edx
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFECu); X86_MEM32(ea) = (uint32_t)(ctx.edx); }
	// 00793B9E push ebx
	{ uint32_t v = (uint32_t)(ctx.ebx); X86_PUSH32(v); }
loc_00793B9F:
	// 00793B9F mov edi, [ecx]
	{ uint32_t ea = (uint32_t)(ctx.ecx); ctx.edi = (uint32_t)(X86_MEM32(ea)); }
	// 00793BA1 mov [ebp-0x04], edi
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFCu); X86_MEM32(ea) = (uint32_t)(ctx.edi); }
	// 00793BA4 test byte ptr [ebp-0x02], 0x10
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFEu); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(0x10u); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00793BA8 jz 0x00793BE9
	if (((uint8_t)(ca & cb)) == 0) { goto loc_00793BE9; }
	// 00793BAA mov ecx, [esi+0x474]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x474u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00793BB0 lea ebx, [esi+0x470]
	ctx.ebx = (uint32_t)((uint32_t)(ctx.esi + 0x470u));
	// 00793BB6 mov eax, [ebx]
	{ uint32_t ea = (uint32_t)(ctx.ebx); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00793BB8 test eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax), b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00793BBA mov [ebp-0x1C], eax
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFE4u); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 00793BBD mov [ebp-0x18], ecx
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFE8u); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 00793BC0 jz 0x00793BE9
	if (((uint32_t)(ca & cb)) == 0) { goto loc_00793BE9; }
	// 00793BC2 lea eax, [esi+0x478]
	ctx.eax = (uint32_t)((uint32_t)(ctx.esi + 0x478u));
	// 00793BC8 push eax
	{ uint32_t v = (uint32_t)(ctx.eax); X86_PUSH32(v); }
	// 00793BC9 call [0x0092CC80]
	X86_PUSH32(0x793BCFu); x86_kernel(ctx, base, 97);
	// 00793BCF push [ebp-0x18]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFE8u); uint32_t v = (uint32_t)(X86_MEM32(ea)); X86_PUSH32(v); }
	// 00793BD2 and dword ptr [ebx], 0x00
	{ uint32_t ea = (uint32_t)(ctx.ebx); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(0x0u); uint32_t r = (uint32_t)(a & b); X86_MEM32(ea) = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00793BD5 and dword ptr [esi+0x474], 0x00
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x474u); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(0x0u); uint32_t r = (uint32_t)(a & b); X86_MEM32(ea) = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00793BDC and edi, 0x200
	{ uint32_t a = (uint32_t)(ctx.edi); uint32_t b = (uint32_t)(0x200u); uint32_t r = (uint32_t)(a & b); ctx.edi = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00793BE2 shl edi, 0x0F
	{ uint32_t a = (uint32_t)(ctx.edi); uint32_t c = (uint32_t)(0xFu) & 31; if (c) { uint32_t r = (uint32_t)((uint32_t)a << c); cf = c <= 32 ? ((uint32_t)a >> (32 - c)) & 1 : 0; of = ((uint32_t)(r >> 31) & 1) ^ cf; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); ctx.edi = (uint32_t)(r); } }
	// 00793BE5 push edi
	{ uint32_t v = (uint32_t)(ctx.edi); X86_PUSH32(v); }
	// 00793BE6 call [ebp-0x1C]
	{ uint32_t t = X86_MEM32((uint32_t)(ctx.ebp + 0xFFFFFFE4u)); X86_PUSH32(0x793BE9u); x86_icall(ctx, base, t); }
loc_00793BE9:
	// 00793BE9 test byte ptr [ebp-0x02], 0x01
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFEu); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(0x1u); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00793BED jz 0x00793C00
	if (((uint8_t)(ca & cb)) == 0) { goto loc_00793C00; }
	// 00793BEF mov eax, [ebp-0x0C]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF4u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00793BF2 or [ebp-0x08], ax
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF8u); uint16_t a = (uint16_t)(X86_MEM16(ea)); uint16_t b = (uint16_t)(((uint16_t)ctx.eax)); uint16_t r = (uint16_t)(a | b); X86_MEM16(ea) = (uint16_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 15) & 1; pf = X86_PARITY(r); }
	// 00793BF6 test byte ptr [ebp-0x04], 0x01
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFCu); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(0x1u); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00793BFA jz 0x00793C00
	if (((uint8_t)(ca & cb)) == 0) { goto loc_00793C00; }
	// 00793BFC or [ebp-0x06], ax
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFAu); uint16_t a = (uint16_t)(X86_MEM16(ea)); uint16_t b = (uint16_t)(((uint16_t)ctx.eax)); uint16_t r = (uint16_t)(a | b); X86_MEM16(ea) = (uint16_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 15) & 1; pf = X86_PARITY(r); }
loc_00793C00:
	// 00793C00 and word ptr [ebp-0x04], 0x00
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFCu); uint16_t a = (uint16_t)(X86_MEM16(ea)); uint16_t b = (uint16_t)(0x0u); uint16_t r = (uint16_t)(a & b); X86_MEM16(ea) = (uint16_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 15) & 1; pf = X86_PARITY(r); }
	// 00793C05 mov ecx, [ebp-0x10]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF0u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00793C08 mov eax, [ebp-0x04]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFCu); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00793C0B shl dword ptr [ebp-0x0C], 0x01
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF4u); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t c = (uint32_t)(0x1u) & 31; if (c) { uint32_t r = (uint32_t)((uint32_t)a << c); cf = c <= 32 ? ((uint32_t)a >> (32 - c)) & 1 : 0; of = ((uint32_t)(r >> 31) & 1) ^ cf; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); X86_MEM32(ea) = (uint32_t)(r); } }
	// 00793C0E mov [ecx], eax
	{ uint32_t ea = (uint32_t)(ctx.ecx); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 00793C10 add ecx, 0x04
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(0x4u); uint32_t r = (uint32_t)(a + b); ctx.ecx = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00793C13 dec [ebp-0x14]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFECu); uint32_t a = (uint32_t)(X86_MEM32(ea));  uint32_t r = (uint32_t)(a - 1); X86_MEM32(ea) = (uint32_t)(r); of = a == (uint32_t)(1u << 31); zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00793C16 mov [ebp-0x10], ecx
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF0u); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 00793C19 jnz 0x00793B9F
	if (!zf) { X86_BARRIER(); goto loc_00793B9F; }
	// 00793C1B pop ebx
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.ebx = (uint32_t)(v); }
loc_00793C1C:
	// 00793C1C lea edx, [ebp-0x08]
	ctx.edx = (uint32_t)((uint32_t)(ctx.ebp + 0xFFFFFFF8u));
	// 00793C1F mov ecx, esi
	{ ctx.ecx = (uint32_t)(ctx.esi); }
	// 00793C21 call 0x00793A47
	X86_PUSH32(0x793C26u); sub_00793A47(ctx, base);
	// 00793C26 pop edi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.edi = (uint32_t)(v); }
	// 00793C27 pop esi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.esi = (uint32_t)(v); }
	// 00793C28 leave
	ctx.esp = ctx.ebp; ctx.ebp = X86_MEM32(ctx.esp); ctx.esp += 4;
	// 00793C29 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00793B6B, __imp__sub_00793B6B)

X86_FUNC(__imp__sub_00793C2A) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00793C2A mov eax, [esp+0x04]
	{ uint32_t ea = (uint32_t)(ctx.esp + 0x4u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00793C2E or dword ptr [eax+0x08], 0xFFFFFFFF
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x8u); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(0xFFFFFFFFu); uint32_t r = (uint32_t)(a | b); X86_MEM32(ea) = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00793C32 mov byte ptr [eax+0x1F], 0xFF
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x1Fu); X86_MEM8(ea) = (uint8_t)(0xFFFFFFFFu); }
	// 00793C36 mov ecx, [0x0092B26C]
	{ uint32_t ea = (uint32_t)(0x92B26Cu); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00793C3C mov [eax+0x14], ecx
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x14u); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 00793C3F mov [0x0092B26C], eax
	{ uint32_t ea = (uint32_t)(0x92B26Cu); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 00793C44 ret 0x04
	ctx.esp += 8; return;
}
X86_WEAK_FUNC(sub_00793C2A, __imp__sub_00793C2A)

X86_FUNC(__imp__sub_00793C47) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00793C47 cmp byte ptr [edx+0x11], 0x00
	{ uint32_t ea = (uint32_t)(ctx.edx + 0x11u); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(0x0u); uint8_t r = (uint8_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00793C4B mov eax, [ecx]
	{ uint32_t ea = (uint32_t)(ctx.ecx); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00793C4D push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 00793C4E jnz 0x00793C5B
	if ((uint8_t)ca != (uint8_t)cb) { goto loc_00793C5B; }
	// 00793C50 lea esi, [ecx+0x40C]
	ctx.esi = (uint32_t)((uint32_t)(ctx.ecx + 0x40Cu));
	// 00793C56 add eax, 0x20
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(0x20u); uint32_t r = (uint32_t)(a + b); ctx.eax = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00793C59 jmp 0x00793C64
	goto loc_00793C64;
loc_00793C5B:
	// 00793C5B lea esi, [ecx+0x410]
	ctx.esi = (uint32_t)((uint32_t)(ctx.ecx + 0x410u));
	// 00793C61 add eax, 0x28
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(0x28u); uint32_t r = (uint32_t)(a + b); ctx.eax = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
loc_00793C64:
	// 00793C64 mov ecx, [esi]
	{ uint32_t ea = (uint32_t)(ctx.esi); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00793C66 mov [edx+0x18], ecx
	{ uint32_t ea = (uint32_t)(ctx.edx + 0x18u); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 00793C69 mov [esi], edx
	{ uint32_t ea = (uint32_t)(ctx.esi); X86_MEM32(ea) = (uint32_t)(ctx.edx); }
	// 00793C6B mov ecx, [edx+0x18]
	{ uint32_t ea = (uint32_t)(ctx.edx + 0x18u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00793C6E test ecx, ecx
	{ uint32_t a = (uint32_t)(ctx.ecx), b = (uint32_t)(ctx.ecx); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00793C70 pop esi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.esi = (uint32_t)(v); }
	// 00793C71 jnz 0x00793C78
	if (((uint32_t)(ca & cb)) != 0) { goto loc_00793C78; }
	// 00793C73 and [edx+0x0C], ecx
	{ uint32_t ea = (uint32_t)(ctx.edx + 0xCu); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(ctx.ecx); uint32_t r = (uint32_t)(a & b); X86_MEM32(ea) = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00793C76 jmp 0x00793C7E
	goto loc_00793C7E;
loc_00793C78:
	// 00793C78 mov ecx, [ecx+0x14]
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x14u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00793C7B mov [edx+0x0C], ecx
	{ uint32_t ea = (uint32_t)(ctx.edx + 0xCu); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
loc_00793C7E:
	// 00793C7E mov ecx, [edx+0x14]
	{ uint32_t ea = (uint32_t)(ctx.edx + 0x14u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00793C81 mov [eax], ecx
	{ uint32_t ea = (uint32_t)(ctx.eax); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 00793C83 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00793C47, __imp__sub_00793C47)

X86_FUNC(__imp__sub_00793C84) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00793C84 cmp byte ptr [edx+0x11], 0x00
	{ uint32_t ea = (uint32_t)(ctx.edx + 0x11u); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(0x0u); uint8_t r = (uint8_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00793C88 push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 00793C89 push edi
	{ uint32_t v = (uint32_t)(ctx.edi); X86_PUSH32(v); }
	// 00793C8A jnz 0x00793C99
	if ((uint8_t)ca != (uint8_t)cb) { goto loc_00793C99; }
	// 00793C8C lea esi, [ecx+0x40C]
	ctx.esi = (uint32_t)((uint32_t)(ctx.ecx + 0x40Cu));
	// 00793C92 mov ecx, [ecx]
	{ uint32_t ea = (uint32_t)(ctx.ecx); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00793C94 add ecx, 0x20
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(0x20u); uint32_t r = (uint32_t)(a + b); ctx.ecx = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00793C97 jmp 0x00793CA4
	goto loc_00793CA4;
loc_00793C99:
	// 00793C99 lea esi, [ecx+0x410]
	ctx.esi = (uint32_t)((uint32_t)(ctx.ecx + 0x410u));
	// 00793C9F mov ecx, [ecx]
	{ uint32_t ea = (uint32_t)(ctx.ecx); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00793CA1 add ecx, 0x28
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(0x28u); uint32_t r = (uint32_t)(a + b); ctx.ecx = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
loc_00793CA4:
	// 00793CA4 mov eax, [esi]
	{ uint32_t ea = (uint32_t)(ctx.esi); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00793CA6 xor edi, edi
	{ uint32_t a = (uint32_t)(ctx.edi); uint32_t b = (uint32_t)(ctx.edi); uint32_t r = (uint32_t)(a ^ b); ctx.edi = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
loc_00793CA8:
	// 00793CA8 cmp edx, eax
	{ uint32_t a = (uint32_t)(ctx.edx), b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00793CAA jz 0x00793CB5
	if ((uint32_t)ca == (uint32_t)cb) { goto loc_00793CB5; }
	// 00793CAC mov edi, eax
	{ ctx.edi = (uint32_t)(ctx.eax); }
	// 00793CAE mov eax, [eax+0x18]
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x18u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00793CB1 test eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax), b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00793CB3 jnz 0x00793CA8
	if (((uint32_t)(ca & cb)) != 0) { X86_BARRIER(); goto loc_00793CA8; }
loc_00793CB5:
	// 00793CB5 test edi, edi
	{ uint32_t a = (uint32_t)(ctx.edi), b = (uint32_t)(ctx.edi); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00793CB7 jz 0x00793CC7
	if (((uint32_t)(ca & cb)) == 0) { goto loc_00793CC7; }
	// 00793CB9 mov ecx, [eax+0x18]
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x18u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00793CBC mov [edi+0x18], ecx
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x18u); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 00793CBF mov eax, [eax+0x0C]
	{ uint32_t ea = (uint32_t)(ctx.eax + 0xCu); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00793CC2 mov [edi+0x0C], eax
	{ uint32_t ea = (uint32_t)(ctx.edi + 0xCu); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 00793CC5 jmp 0x00793CD1
	goto loc_00793CD1;
loc_00793CC7:
	// 00793CC7 mov edx, [eax+0x18]
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x18u); ctx.edx = (uint32_t)(X86_MEM32(ea)); }
	// 00793CCA mov [esi], edx
	{ uint32_t ea = (uint32_t)(ctx.esi); X86_MEM32(ea) = (uint32_t)(ctx.edx); }
	// 00793CCC mov eax, [eax+0x0C]
	{ uint32_t ea = (uint32_t)(ctx.eax + 0xCu); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00793CCF mov [ecx], eax
	{ uint32_t ea = (uint32_t)(ctx.ecx); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
loc_00793CD1:
	// 00793CD1 pop edi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.edi = (uint32_t)(v); }
	// 00793CD2 pop esi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.esi = (uint32_t)(v); }
	// 00793CD3 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00793C84, __imp__sub_00793C84)

X86_FUNC(__imp__sub_00793CD4) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00793CD4 xor eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a ^ b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00793CD6 test ecx, ecx
	{ uint32_t a = (uint32_t)(ctx.ecx), b = (uint32_t)(ctx.ecx); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00793CD8 jbe 0x00793CE9
	if (((uint32_t)(ca & cb)) == 0) { goto loc_00793CE9; }
	// 00793CDA push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
loc_00793CDB:
	// 00793CDB mov esi, edx
	{ ctx.esi = (uint32_t)(ctx.edx); }
	// 00793CDD and esi, 0x01
	{ uint32_t a = (uint32_t)(ctx.esi); uint32_t b = (uint32_t)(0x1u); uint32_t r = (uint32_t)(a & b); ctx.esi = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00793CE0 shr edx, 0x01
	{ uint32_t a = (uint32_t)(ctx.edx); uint32_t c = (uint32_t)(0x1u) & 31; if (c) { uint32_t r = (uint32_t)((uint32_t)a >> c); cf = c <= 32 ? ((uint32_t)a >> (c - 1)) & 1 : 0; of = (uint32_t)(a >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); ctx.edx = (uint32_t)(r); } }
	// 00793CE2 dec ecx
	{ uint32_t a = (uint32_t)(ctx.ecx);  uint32_t r = (uint32_t)(a - 1); ctx.ecx = (uint32_t)(r); of = a == (uint32_t)(1u << 31); zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00793CE3 lea eax, [esi+eax*2]
	ctx.eax = (uint32_t)((uint32_t)(ctx.esi + ctx.eax * 2u));
	// 00793CE6 jnz 0x00793CDB
	if (!zf) { X86_BARRIER(); goto loc_00793CDB; }
	// 00793CE8 pop esi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.esi = (uint32_t)(v); }
loc_00793CE9:
	// 00793CE9 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00793CD4, __imp__sub_00793CD4)

X86_FUNC(__imp__sub_00793CEA) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00793CEA push ebp
	{ uint32_t v = (uint32_t)(ctx.ebp); X86_PUSH32(v); }
	// 00793CEB mov ebp, esp
	{ ctx.ebp = (uint32_t)(ctx.esp); }
	// 00793CED push ecx
	{ uint32_t v = (uint32_t)(ctx.ecx); X86_PUSH32(v); }
	// 00793CEE push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 00793CEF mov esi, ecx
	{ ctx.esi = (uint32_t)(ctx.ecx); }
	// 00793CF1 mov cl, [ebp+0x08]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0x8u); ctx.ecx = (ctx.ecx & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 00793CF4 cmp cl, 0x20
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.ecx)), b = (uint8_t)(0x20u); uint8_t r = (uint8_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00793CF7 push edi
	{ uint32_t v = (uint32_t)(ctx.edi); X86_PUSH32(v); }
	// 00793CF8 mov edi, edx
	{ ctx.edi = (uint32_t)(ctx.edx); }
	// 00793CFA jb 0x00793D12
	if ((uint8_t)ca < (uint8_t)cb) { goto loc_00793D12; }
	// 00793CFC movzx edx, cl
	{ ctx.edx = (uint32_t)((uint8_t)(((uint8_t)ctx.ecx))); }
	// 00793CFF push 0x05
	{ uint32_t v = (uint32_t)(0x5u); X86_PUSH32(v); }
	// 00793D01 sub edx, 0x20
	{ uint32_t a = (uint32_t)(ctx.edx); uint32_t b = (uint32_t)(0x20u); uint32_t r = (uint32_t)(a - b); ctx.edx = (uint32_t)(r); cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00793D04 pop ecx
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.ecx = (uint32_t)(v); }
	// 00793D05 call 0x00793CD4
	X86_PUSH32(0x793D0Au); sub_00793CD4(ctx, base);
	// 00793D0A mov ecx, [esi+0x08]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x8u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00793D0D mov [ecx+eax*4], edi
	{ uint32_t ea = (uint32_t)(ctx.ecx + ctx.eax * 4u); X86_MEM32(ea) = (uint32_t)(ctx.edi); }
	// 00793D10 jmp 0x00793D5B
	goto loc_00793D5B;
loc_00793D12:
	// 00793D12 mov al, cl
	{ ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ctx.ecx)); }
	// 00793D14 shl al, 0x01
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.eax)); uint32_t c = (uint32_t)(0x1u) & 31; if (c) { uint8_t r = (uint8_t)((uint32_t)a << c); cf = c <= 8 ? ((uint32_t)a >> (8 - c)) & 1 : 0; of = ((uint32_t)(r >> 7) & 1) ^ cf; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(r); } }
	// 00793D16 push ebx
	{ uint32_t v = (uint32_t)(ctx.ebx); X86_PUSH32(v); }
	// 00793D17 inc al
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.eax));  uint8_t r = (uint8_t)(a + 1); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(r); of = r == (uint8_t)(1u << 7); zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00793D19 mov bl, cl
	{ ctx.ebx = (ctx.ebx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ctx.ecx)); }
	// 00793D1B mov [ebp-0x04], al
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFCu); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.eax)); }
	// 00793D1E mov byte ptr [ebp+0x0B], 0x00
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xBu); X86_MEM8(ea) = (uint8_t)(0x0u); }
	// 00793D22 shl bl, 0x01
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.ebx)); uint32_t c = (uint32_t)(0x1u) & 31; if (c) { uint8_t r = (uint8_t)((uint32_t)a << c); cf = c <= 8 ? ((uint32_t)a >> (8 - c)) & 1 : 0; of = ((uint32_t)(r >> 7) & 1) ^ cf; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); ctx.ebx = (ctx.ebx & 0xFFFFFF00u) | (uint8_t)(r); } }
loc_00793D24:
	// 00793D24 movzx eax, al
	{ ctx.eax = (uint32_t)((uint8_t)(((uint8_t)ctx.eax))); }
	// 00793D27 shl eax, 0x04
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t c = (uint32_t)(0x4u) & 31; if (c) { uint32_t r = (uint32_t)((uint32_t)a << c); cf = c <= 32 ? ((uint32_t)a >> (32 - c)) & 1 : 0; of = ((uint32_t)(r >> 31) & 1) ^ cf; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); ctx.eax = (uint32_t)(r); } }
	// 00793D2A lea eax, [eax+esi*1+0x0C]
	ctx.eax = (uint32_t)((uint32_t)(ctx.eax + ctx.esi + 0xCu));
	// 00793D2E cmp dword ptr [eax+0x08], 0x00
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x8u); uint32_t a = (uint32_t)(X86_MEM32(ea)), b = (uint32_t)(0x0u); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00793D32 jnz 0x00793D42
	if ((uint32_t)ca != (uint32_t)cb) { goto loc_00793D42; }
	// 00793D34 push [ebp-0x04]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFCu); uint32_t v = (uint32_t)(X86_MEM32(ea)); X86_PUSH32(v); }
	// 00793D37 mov edx, edi
	{ ctx.edx = (uint32_t)(ctx.edi); }
	// 00793D39 mov ecx, esi
	{ ctx.ecx = (uint32_t)(ctx.esi); }
	// 00793D3B call 0x00793CEA
	X86_PUSH32(0x793D40u); sub_00793CEA(ctx, base);
	// 00793D40 jmp 0x00793D48
	goto loc_00793D48;
loc_00793D42:
	// 00793D42 mov eax, [eax+0x0C]
	{ uint32_t ea = (uint32_t)(ctx.eax + 0xCu); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00793D45 mov [eax+0x0C], edi
	{ uint32_t ea = (uint32_t)(ctx.eax + 0xCu); X86_MEM32(ea) = (uint32_t)(ctx.edi); }
loc_00793D48:
	// 00793D48 mov al, bl
	{ ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ctx.ebx)); }
	// 00793D4A test al, al
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.eax)), b = (uint8_t)(((uint8_t)ctx.eax)); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00793D4C mov [ebp-0x04], al
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFCu); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.eax)); }
	// 00793D4F jz 0x00793D5A
	if (((uint8_t)(ca & cb)) == 0) { goto loc_00793D5A; }
	// 00793D51 inc [ebp+0x0B]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xBu); uint8_t a = (uint8_t)(X86_MEM8(ea));  uint8_t r = (uint8_t)(a + 1); X86_MEM8(ea) = (uint8_t)(r); of = r == (uint8_t)(1u << 7); zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00793D54 cmp byte ptr [ebp+0x0B], 0x02
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xBu); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(0x2u); uint8_t r = (uint8_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00793D58 jb 0x00793D24
	if ((uint8_t)ca < (uint8_t)cb) { X86_BARRIER(); goto loc_00793D24; }
loc_00793D5A:
	// 00793D5A pop ebx
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.ebx = (uint32_t)(v); }
loc_00793D5B:
	// 00793D5B pop edi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.edi = (uint32_t)(v); }
	// 00793D5C pop esi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.esi = (uint32_t)(v); }
	// 00793D5D leave
	ctx.esp = ctx.ebp; ctx.ebp = X86_MEM32(ctx.esp); ctx.esp += 4;
	// 00793D5E ret 0x04
	ctx.esp += 8; return;
}
X86_WEAK_FUNC(sub_00793CEA, __imp__sub_00793CEA)

X86_FUNC(__imp__sub_00793D61) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00793D61 push ebp
	{ uint32_t v = (uint32_t)(ctx.ebp); X86_PUSH32(v); }
	// 00793D62 mov ebp, esp
	{ ctx.ebp = (uint32_t)(ctx.esp); }
	// 00793D64 sub esp, 0x10
	{ uint32_t a = (uint32_t)(ctx.esp); uint32_t b = (uint32_t)(0x10u); uint32_t r = (uint32_t)(a - b); ctx.esp = (uint32_t)(r); cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00793D67 push ebx
	{ uint32_t v = (uint32_t)(ctx.ebx); X86_PUSH32(v); }
	// 00793D68 push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 00793D69 mov esi, edx
	{ ctx.esi = (uint32_t)(ctx.edx); }
	// 00793D6B cmp byte ptr [esi+0x11], 0x03
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x11u); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(0x3u); uint8_t r = (uint8_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00793D6F push edi
	{ uint32_t v = (uint32_t)(ctx.edi); X86_PUSH32(v); }
	// 00793D70 jnz 0x00793DC5
	if ((uint8_t)ca != (uint8_t)cb) { goto loc_00793DC5; }
	// 00793D72 mov al, 0x20
	{ ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(0x20u); }
	// 00793D74 cmp [esi+0x13], al
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x13u); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(((uint8_t)ctx.eax)); uint8_t r = (uint8_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00793D77 jnb 0x00793D82
	if ((uint8_t)ca >= (uint8_t)cb) { goto loc_00793D82; }
	// 00793D79 mov dl, [esi+0x13]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x13u); ctx.edx = (ctx.edx & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
loc_00793D7C:
	// 00793D7C shr al, 0x01
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.eax)); uint32_t c = (uint32_t)(0x1u) & 31; if (c) { uint8_t r = (uint8_t)((uint32_t)a >> c); cf = c <= 8 ? ((uint32_t)a >> (c - 1)) & 1 : 0; of = (uint32_t)(a >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(r); } }
	// 00793D7E cmp al, dl
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.eax)), b = (uint8_t)(((uint8_t)ctx.edx)); uint8_t r = (uint8_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00793D80 jnbe 0x00793D7C
	if ((uint8_t)ca > (uint8_t)cb) { X86_BARRIER(); goto loc_00793D7C; }
loc_00793D82:
	// 00793D82 mov bl, al
	{ ctx.ebx = (ctx.ebx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ctx.eax)); }
	// 00793D84 shl bl, 0x01
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.ebx)); uint32_t c = (uint32_t)(0x1u) & 31; if (c) { uint8_t r = (uint8_t)((uint32_t)a << c); cf = c <= 8 ? ((uint32_t)a >> (8 - c)) & 1 : 0; of = ((uint32_t)(r >> 7) & 1) ^ cf; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); ctx.ebx = (ctx.ebx & 0xFFFFFF00u) | (uint8_t)(r); } }
	// 00793D86 dec bl
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.ebx));  uint8_t r = (uint8_t)(a - 1); ctx.ebx = (ctx.ebx & 0xFFFFFF00u) | (uint8_t)(r); of = a == (uint8_t)(1u << 7); zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00793D88 cmp al, bl
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.eax)), b = (uint8_t)(((uint8_t)ctx.ebx)); uint8_t r = (uint8_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00793D8A mov edi, 0x2EE0
	{ ctx.edi = (uint32_t)(0x2EE0u); }
	// 00793D8F mov [ebp-0x01], al
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFFu); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.eax)); }
	// 00793D92 jnbe 0x00793DD1
	if ((uint8_t)ca > (uint8_t)cb) { goto loc_00793DD1; }
	// 00793D94 movzx eax, al
	{ ctx.eax = (uint32_t)((uint8_t)(((uint8_t)ctx.eax))); }
	// 00793D97 shl eax, 0x04
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t c = (uint32_t)(0x4u) & 31; if (c) { uint32_t r = (uint32_t)((uint32_t)a << c); cf = c <= 32 ? ((uint32_t)a >> (32 - c)) & 1 : 0; of = ((uint32_t)(r >> 31) & 1) ^ cf; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); ctx.eax = (uint32_t)(r); } }
	// 00793D9A lea edx, [eax+ecx*1+0x10]
	ctx.edx = (uint32_t)((uint32_t)(ctx.eax + ctx.ecx + 0x10u));
loc_00793D9E:
	// 00793D9E xor eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a ^ b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00793DA0 mov ax, [edx-0x02]
	{ uint32_t ea = (uint32_t)(ctx.edx + 0xFFFFFFFEu); ctx.eax = (ctx.eax & 0xFFFF0000u) | (uint16_t)(X86_MEM16(ea)); }
	// 00793DA4 add ax, [edx+0x02]
	{ uint32_t ea = (uint32_t)(ctx.edx + 0x2u); uint16_t a = (uint16_t)(((uint16_t)ctx.eax)); uint16_t b = (uint16_t)(X86_MEM16(ea)); uint16_t r = (uint16_t)(a + b); ctx.eax = (ctx.eax & 0xFFFF0000u) | (uint16_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 15) & 1; zf = r == 0; sf = (uint32_t)(r >> 15) & 1; pf = X86_PARITY(r); }
	// 00793DA8 add ax, [edx]
	{ uint32_t ea = (uint32_t)(ctx.edx); uint16_t a = (uint16_t)(((uint16_t)ctx.eax)); uint16_t b = (uint16_t)(X86_MEM16(ea)); uint16_t r = (uint16_t)(a + b); ctx.eax = (ctx.eax & 0xFFFF0000u) | (uint16_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 15) & 1; zf = r == 0; sf = (uint32_t)(r >> 15) & 1; pf = X86_PARITY(r); }
	// 00793DAB cmp ax, di
	{ uint16_t a = (uint16_t)(((uint16_t)ctx.eax)), b = (uint16_t)(((uint16_t)ctx.edi)); uint16_t r = (uint16_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 15) & 1; zf = r == 0; sf = (uint32_t)(r >> 15) & 1; pf = X86_PARITY(r); }
	// 00793DAE jnb 0x00793DB8
	if ((uint16_t)ca >= (uint16_t)cb) { goto loc_00793DB8; }
	// 00793DB0 mov edi, eax
	{ ctx.edi = (uint32_t)(ctx.eax); }
	// 00793DB2 mov al, [ebp-0x01]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFFu); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 00793DB5 mov [ebp-0x05], al
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFBu); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.eax)); }
loc_00793DB8:
	// 00793DB8 inc [ebp-0x01]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFFu); uint8_t a = (uint8_t)(X86_MEM8(ea));  uint8_t r = (uint8_t)(a + 1); X86_MEM8(ea) = (uint8_t)(r); of = r == (uint8_t)(1u << 7); zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00793DBB add edx, 0x10
	{ uint32_t a = (uint32_t)(ctx.edx); uint32_t b = (uint32_t)(0x10u); uint32_t r = (uint32_t)(a + b); ctx.edx = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00793DBE cmp [ebp-0x01], bl
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFFu); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(((uint8_t)ctx.ebx)); uint8_t r = (uint8_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00793DC1 jbe 0x00793D9E
	if ((uint8_t)ca <= (uint8_t)cb) { X86_BARRIER(); goto loc_00793D9E; }
	// 00793DC3 jmp 0x00793DD1
	goto loc_00793DD1;
loc_00793DC5:
	// 00793DC5 mov di, [ecx+0x10]
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x10u); ctx.edi = (ctx.edi & 0xFFFF0000u) | (uint16_t)(X86_MEM16(ea)); }
	// 00793DC9 add di, [ecx+0x0E]
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0xEu); uint16_t a = (uint16_t)(((uint16_t)ctx.edi)); uint16_t b = (uint16_t)(X86_MEM16(ea)); uint16_t r = (uint16_t)(a + b); ctx.edi = (ctx.edi & 0xFFFF0000u) | (uint16_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 15) & 1; zf = r == 0; sf = (uint32_t)(r >> 15) & 1; pf = X86_PARITY(r); }
	// 00793DCD mov byte ptr [ebp-0x05], 0x00
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFBu); X86_MEM8(ea) = (uint8_t)(0x0u); }
loc_00793DD1:
	// 00793DD1 mov ax, [esi+0x22]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x22u); ctx.eax = (ctx.eax & 0xFFFF0000u) | (uint16_t)(X86_MEM16(ea)); }
	// 00793DD5 movzx edi, di
	{ ctx.edi = (uint32_t)((uint16_t)(((uint16_t)ctx.edi))); }
	// 00793DD8 movzx edx, ax
	{ ctx.edx = (uint32_t)((uint16_t)(((uint16_t)ctx.eax))); }
	// 00793DDB add edx, edi
	{ uint32_t a = (uint32_t)(ctx.edx); uint32_t b = (uint32_t)(ctx.edi); uint32_t r = (uint32_t)(a + b); ctx.edx = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00793DDD movzx edi, word ptr [ecx+0x414]
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x414u); ctx.edi = (uint32_t)((uint16_t)(X86_MEM16(ea))); }
	// 00793DE4 cmp edx, edi
	{ uint32_t a = (uint32_t)(ctx.edx), b = (uint32_t)(ctx.edi); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00793DE6 jle 0x00793DF2
	if ((int32_t)ca <= (int32_t)cb) { goto loc_00793DF2; }
	// 00793DE8 mov eax, 0x80000800
	{ ctx.eax = (uint32_t)(0x80000800u); }
	// 00793DED jmp 0x00793F38
	goto loc_00793F38;
loc_00793DF2:
	// 00793DF2 mov dl, [ebp-0x05]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFBu); ctx.edx = (ctx.edx & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 00793DF5 movzx edi, dl
	{ ctx.edi = (uint32_t)((uint8_t)(((uint8_t)ctx.edx))); }
	// 00793DF8 shl edi, 0x04
	{ uint32_t a = (uint32_t)(ctx.edi); uint32_t c = (uint32_t)(0x4u) & 31; if (c) { uint32_t r = (uint32_t)((uint32_t)a << c); cf = c <= 32 ? ((uint32_t)a >> (32 - c)) & 1 : 0; of = ((uint32_t)(r >> 31) & 1) ^ cf; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); ctx.edi = (uint32_t)(r); } }
	// 00793DFB lea edi, [edi+ecx*1+0x0C]
	ctx.edi = (uint32_t)((uint32_t)(ctx.edi + ctx.ecx + 0xCu));
	// 00793DFF mov [esi+0x12], dl
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x12u); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.edx)); }
	// 00793E02 add [edi+0x02], ax
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x2u); uint16_t a = (uint16_t)(X86_MEM16(ea)); uint16_t b = (uint16_t)(((uint16_t)ctx.eax)); uint16_t r = (uint16_t)(a + b); X86_MEM16(ea) = (uint16_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 15) & 1; zf = r == 0; sf = (uint32_t)(r >> 15) & 1; pf = X86_PARITY(r); }
	// 00793E06 test dl, dl
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.edx)), b = (uint8_t)(((uint8_t)ctx.edx)); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00793E08 jnz 0x00793E11
	if (((uint8_t)(ca & cb)) != 0) { goto loc_00793E11; }
	// 00793E0A mov al, 0x01
	{ ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(0x1u); }
	// 00793E0C mov [ebp-0x01], al
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFFu); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.eax)); }
	// 00793E0F jmp 0x00793E22
	goto loc_00793E22;
loc_00793E11:
	// 00793E11 mov al, dl
	{ ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ctx.edx)); }
	// 00793E13 shl al, 0x01
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.eax)); uint32_t c = (uint32_t)(0x1u) & 31; if (c) { uint8_t r = (uint8_t)((uint32_t)a << c); cf = c <= 8 ? ((uint32_t)a >> (8 - c)) & 1 : 0; of = ((uint32_t)(r >> 7) & 1) ^ cf; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(r); } }
	// 00793E15 mov [ebp-0x01], al
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFFu); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.eax)); }
	// 00793E18 mov al, dl
	{ ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ctx.edx)); }
	// 00793E1A shl al, 0x01
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.eax)); uint32_t c = (uint32_t)(0x1u) & 31; if (c) { uint8_t r = (uint8_t)((uint32_t)a << c); cf = c <= 8 ? ((uint32_t)a >> (8 - c)) & 1 : 0; of = ((uint32_t)(r >> 7) & 1) ^ cf; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(r); } }
	// 00793E1C inc al
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.eax));  uint8_t r = (uint8_t)(a + 1); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(r); of = r == (uint8_t)(1u << 7); zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00793E1E cmp al, 0x40
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.eax)), b = (uint8_t)(0x40u); uint8_t r = (uint8_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00793E20 jnbe 0x00793E62
	if ((uint8_t)ca > (uint8_t)cb) { goto loc_00793E62; }
loc_00793E22:
	// 00793E22 cmp [ebp-0x01], al
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFFu); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(((uint8_t)ctx.eax)); uint8_t r = (uint8_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00793E25 jnbe 0x00793E54
	if ((uint8_t)ca > (uint8_t)cb) { goto loc_00793E54; }
	// 00793E27 movzx edx, byte ptr [ebp-0x01]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFFu); ctx.edx = (uint32_t)((uint8_t)(X86_MEM8(ea))); }
	// 00793E2B shl edx, 0x04
	{ uint32_t a = (uint32_t)(ctx.edx); uint32_t c = (uint32_t)(0x4u) & 31; if (c) { uint32_t r = (uint32_t)((uint32_t)a << c); cf = c <= 32 ? ((uint32_t)a >> (32 - c)) & 1 : 0; of = ((uint32_t)(r >> 31) & 1) ^ cf; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); ctx.edx = (uint32_t)(r); } }
	// 00793E2E lea edx, [edx+ecx*1+0x12]
	ctx.edx = (uint32_t)((uint32_t)(ctx.edx + ctx.ecx + 0x12u));
	// 00793E32 mov [ebp-0x10], edx
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF0u); X86_MEM32(ea) = (uint32_t)(ctx.edx); }
	// 00793E35 mov dl, al
	{ ctx.edx = (ctx.edx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ctx.eax)); }
	// 00793E37 sub dl, [ebp-0x01]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFFu); uint8_t a = (uint8_t)(((uint8_t)ctx.edx)); uint8_t b = (uint8_t)(X86_MEM8(ea)); uint8_t r = (uint8_t)(a - b); ctx.edx = (ctx.edx & 0xFFFFFF00u) | (uint8_t)(r); cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00793E3A inc dl
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.edx));  uint8_t r = (uint8_t)(a + 1); ctx.edx = (ctx.edx & 0xFFFFFF00u) | (uint8_t)(r); of = r == (uint8_t)(1u << 7); zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00793E3C movzx edx, dl
	{ ctx.edx = (uint32_t)((uint8_t)(((uint8_t)ctx.edx))); }
	// 00793E3F mov [ebp-0x0C], edx
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF4u); X86_MEM32(ea) = (uint32_t)(ctx.edx); }
	// 00793E42 mov edx, [ebp-0x10]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF0u); ctx.edx = (uint32_t)(X86_MEM32(ea)); }
loc_00793E45:
	// 00793E45 mov bx, [esi+0x22]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x22u); ctx.ebx = (ctx.ebx & 0xFFFF0000u) | (uint16_t)(X86_MEM16(ea)); }
	// 00793E49 add [edx], bx
	{ uint32_t ea = (uint32_t)(ctx.edx); uint16_t a = (uint16_t)(X86_MEM16(ea)); uint16_t b = (uint16_t)(((uint16_t)ctx.ebx)); uint16_t r = (uint16_t)(a + b); X86_MEM16(ea) = (uint16_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 15) & 1; zf = r == 0; sf = (uint32_t)(r >> 15) & 1; pf = X86_PARITY(r); }
	// 00793E4C add edx, 0x10
	{ uint32_t a = (uint32_t)(ctx.edx); uint32_t b = (uint32_t)(0x10u); uint32_t r = (uint32_t)(a + b); ctx.edx = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00793E4F dec [ebp-0x0C]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF4u); uint32_t a = (uint32_t)(X86_MEM32(ea));  uint32_t r = (uint32_t)(a - 1); X86_MEM32(ea) = (uint32_t)(r); of = a == (uint32_t)(1u << 31); zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00793E52 jnz 0x00793E45
	if (!zf) { X86_BARRIER(); goto loc_00793E45; }
loc_00793E54:
	// 00793E54 shl byte ptr [ebp-0x01], 0x01
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFFu); uint8_t a = (uint8_t)(X86_MEM8(ea)); uint32_t c = (uint32_t)(0x1u) & 31; if (c) { uint8_t r = (uint8_t)((uint32_t)a << c); cf = c <= 8 ? ((uint32_t)a >> (8 - c)) & 1 : 0; of = ((uint32_t)(r >> 7) & 1) ^ cf; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); X86_MEM8(ea) = (uint8_t)(r); } }
	// 00793E57 shl al, 0x01
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.eax)); uint32_t c = (uint32_t)(0x1u) & 31; if (c) { uint8_t r = (uint8_t)((uint32_t)a << c); cf = c <= 8 ? ((uint32_t)a >> (8 - c)) & 1 : 0; of = ((uint32_t)(r >> 7) & 1) ^ cf; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(r); } }
	// 00793E59 inc al
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.eax));  uint8_t r = (uint8_t)(a + 1); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(r); of = r == (uint8_t)(1u << 7); zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00793E5B cmp al, 0x40
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.eax)), b = (uint8_t)(0x40u); uint8_t r = (uint8_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00793E5D jbe 0x00793E22
	if ((uint8_t)ca <= (uint8_t)cb) { X86_BARRIER(); goto loc_00793E22; }
	// 00793E5F mov dl, [ebp-0x05]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFBu); ctx.edx = (ctx.edx & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
loc_00793E62:
	// 00793E62 cmp dl, 0x01
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.edx)), b = (uint8_t)(0x1u); uint8_t r = (uint8_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00793E65 mov [ebp-0x01], dl
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFFu); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.edx)); }
	// 00793E68 jbe 0x00793ECB
	if ((uint8_t)ca <= (uint8_t)cb) { goto loc_00793ECB; }
loc_00793E6A:
	// 00793E6A mov al, [ebp-0x01]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFFu); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 00793E6D movzx edx, byte ptr [ebp-0x01]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFFu); ctx.edx = (uint32_t)((uint8_t)(X86_MEM8(ea))); }
	// 00793E71 xor al, 0x01
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.eax)); uint8_t b = (uint8_t)(0x1u); uint8_t r = (uint8_t)(a ^ b); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00793E73 movzx eax, al
	{ ctx.eax = (uint32_t)((uint8_t)(((uint8_t)ctx.eax))); }
	// 00793E76 shl edx, 0x04
	{ uint32_t a = (uint32_t)(ctx.edx); uint32_t c = (uint32_t)(0x4u) & 31; if (c) { uint32_t r = (uint32_t)((uint32_t)a << c); cf = c <= 32 ? ((uint32_t)a >> (32 - c)) & 1 : 0; of = ((uint32_t)(r >> 31) & 1) ^ cf; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); ctx.edx = (uint32_t)(r); } }
	// 00793E79 lea edx, [edx+ecx*1+0x0C]
	ctx.edx = (uint32_t)((uint32_t)(ctx.edx + ctx.ecx + 0xCu));
	// 00793E7D shl eax, 0x04
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t c = (uint32_t)(0x4u) & 31; if (c) { uint32_t r = (uint32_t)((uint32_t)a << c); cf = c <= 32 ? ((uint32_t)a >> (32 - c)) & 1 : 0; of = ((uint32_t)(r >> 31) & 1) ^ cf; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); ctx.eax = (uint32_t)(r); } }
	// 00793E80 xor ebx, ebx
	{ uint32_t a = (uint32_t)(ctx.ebx); uint32_t b = (uint32_t)(ctx.ebx); uint32_t r = (uint32_t)(a ^ b); ctx.ebx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00793E82 mov bx, [edx+0x04]
	{ uint32_t ea = (uint32_t)(ctx.edx + 0x4u); ctx.ebx = (ctx.ebx & 0xFFFF0000u) | (uint16_t)(X86_MEM16(ea)); }
	// 00793E86 mov dx, [edx+0x02]
	{ uint32_t ea = (uint32_t)(ctx.edx + 0x2u); ctx.edx = (ctx.edx & 0xFFFF0000u) | (uint16_t)(X86_MEM16(ea)); }
	// 00793E8A lea eax, [eax+ecx*1+0x0C]
	ctx.eax = (uint32_t)((uint32_t)(ctx.eax + ctx.ecx + 0xCu));
	// 00793E8E mov [ebp-0x0C], dx
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF4u); X86_MEM16(ea) = (uint16_t)(((uint16_t)ctx.edx)); }
	// 00793E92 movzx edx, word ptr [eax+0x04]
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x4u); ctx.edx = (uint32_t)((uint16_t)(X86_MEM16(ea))); }
	// 00793E96 movzx eax, word ptr [eax+0x02]
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x2u); ctx.eax = (uint32_t)((uint16_t)(X86_MEM16(ea))); }
	// 00793E9A add edx, eax
	{ uint32_t a = (uint32_t)(ctx.edx); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a + b); ctx.edx = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00793E9C movzx eax, word ptr [ebp-0x0C]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF4u); ctx.eax = (uint32_t)((uint16_t)(X86_MEM16(ea))); }
	// 00793EA0 mov [ebp-0x10], ebx
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF0u); X86_MEM32(ea) = (uint32_t)(ctx.ebx); }
	// 00793EA3 movzx ebx, bx
	{ ctx.ebx = (uint32_t)((uint16_t)(((uint16_t)ctx.ebx))); }
	// 00793EA6 add eax, ebx
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(ctx.ebx); uint32_t r = (uint32_t)(a + b); ctx.eax = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00793EA8 cmp eax, edx
	{ uint32_t a = (uint32_t)(ctx.eax), b = (uint32_t)(ctx.edx); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00793EAA jle 0x00793ECB
	if ((int32_t)ca <= (int32_t)cb) { goto loc_00793ECB; }
	// 00793EAC mov al, [ebp-0x01]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFFu); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 00793EAF mov ebx, [ebp-0x10]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF0u); ctx.ebx = (uint32_t)(X86_MEM32(ea)); }
	// 00793EB2 mov edx, [ebp-0x0C]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF4u); ctx.edx = (uint32_t)(X86_MEM32(ea)); }
	// 00793EB5 shr al, 0x01
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.eax)); uint32_t c = (uint32_t)(0x1u) & 31; if (c) { uint8_t r = (uint8_t)((uint32_t)a >> c); cf = c <= 8 ? ((uint32_t)a >> (c - 1)) & 1 : 0; of = (uint32_t)(a >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(r); } }
	// 00793EB7 add edx, ebx
	{ uint32_t a = (uint32_t)(ctx.edx); uint32_t b = (uint32_t)(ctx.ebx); uint32_t r = (uint32_t)(a + b); ctx.edx = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00793EB9 movzx ebx, al
	{ ctx.ebx = (uint32_t)((uint8_t)(((uint8_t)ctx.eax))); }
	// 00793EBC shl ebx, 0x04
	{ uint32_t a = (uint32_t)(ctx.ebx); uint32_t c = (uint32_t)(0x4u) & 31; if (c) { uint32_t r = (uint32_t)((uint32_t)a << c); cf = c <= 32 ? ((uint32_t)a >> (32 - c)) & 1 : 0; of = ((uint32_t)(r >> 31) & 1) ^ cf; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); ctx.ebx = (uint32_t)(r); } }
	// 00793EBF cmp al, 0x01
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.eax)), b = (uint8_t)(0x1u); uint8_t r = (uint8_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00793EC1 mov [ebx+ecx*1+0x10], dx
	{ uint32_t ea = (uint32_t)(ctx.ebx + ctx.ecx + 0x10u); X86_MEM16(ea) = (uint16_t)(((uint16_t)ctx.edx)); }
	// 00793EC6 mov [ebp-0x01], al
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFFu); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.eax)); }
	// 00793EC9 jnbe 0x00793E6A
	if ((uint8_t)ca > (uint8_t)cb) { X86_BARRIER(); goto loc_00793E6A; }
loc_00793ECB:
	// 00793ECB cmp byte ptr [ebp-0x01], 0x01
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFFu); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(0x1u); uint8_t r = (uint8_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00793ECF jnz 0x00793EDD
	if ((uint8_t)ca != (uint8_t)cb) { goto loc_00793EDD; }
	// 00793ED1 mov ax, [ecx+0x20]
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x20u); ctx.eax = (ctx.eax & 0xFFFF0000u) | (uint16_t)(X86_MEM16(ea)); }
	// 00793ED5 add ax, [ecx+0x1E]
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x1Eu); uint16_t a = (uint16_t)(((uint16_t)ctx.eax)); uint16_t b = (uint16_t)(X86_MEM16(ea)); uint16_t r = (uint16_t)(a + b); ctx.eax = (ctx.eax & 0xFFFF0000u) | (uint16_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 15) & 1; zf = r == 0; sf = (uint32_t)(r >> 15) & 1; pf = X86_PARITY(r); }
	// 00793ED9 mov [ecx+0x10], ax
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x10u); X86_MEM16(ea) = (uint16_t)(((uint16_t)ctx.eax)); }
loc_00793EDD:
	// 00793EDD mov eax, [edi+0x08]
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x8u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00793EE0 xor edx, edx
	{ uint32_t a = (uint32_t)(ctx.edx); uint32_t b = (uint32_t)(ctx.edx); uint32_t r = (uint32_t)(a ^ b); ctx.edx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00793EE2 cmp eax, edx
	{ uint32_t a = (uint32_t)(ctx.eax), b = (uint32_t)(ctx.edx); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00793EE4 jnz 0x00793F1C
	if ((uint32_t)ca != (uint32_t)cb) { goto loc_00793F1C; }
	// 00793EE6 mov al, [ebp-0x05]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFBu); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 00793EE9 jmp 0x00793EEF
	goto loc_00793EEF;
loc_00793EEB:
	// 00793EEB test al, al
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.eax)), b = (uint8_t)(((uint8_t)ctx.eax)); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00793EED jz 0x00793EFD
	if (((uint8_t)(ca & cb)) == 0) { goto loc_00793EFD; }
loc_00793EEF:
	// 00793EEF shr al, 0x01
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.eax)); uint32_t c = (uint32_t)(0x1u) & 31; if (c) { uint8_t r = (uint8_t)((uint32_t)a >> c); cf = c <= 8 ? ((uint32_t)a >> (c - 1)) & 1 : 0; of = (uint32_t)(a >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(r); } }
	// 00793EF1 movzx ebx, al
	{ ctx.ebx = (uint32_t)((uint8_t)(((uint8_t)ctx.eax))); }
	// 00793EF4 shl ebx, 0x04
	{ uint32_t a = (uint32_t)(ctx.ebx); uint32_t c = (uint32_t)(0x4u) & 31; if (c) { uint32_t r = (uint32_t)((uint32_t)a << c); cf = c <= 32 ? ((uint32_t)a >> (32 - c)) & 1 : 0; of = ((uint32_t)(r >> 31) & 1) ^ cf; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); ctx.ebx = (uint32_t)(r); } }
	// 00793EF7 cmp [ebx+ecx*1+0x14], edx
	{ uint32_t ea = (uint32_t)(ctx.ebx + ctx.ecx + 0x14u); uint32_t a = (uint32_t)(X86_MEM32(ea)), b = (uint32_t)(ctx.edx); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00793EFB jz 0x00793EEB
	if ((uint32_t)ca == (uint32_t)cb) { X86_BARRIER(); goto loc_00793EEB; }
loc_00793EFD:
	// 00793EFD movzx eax, al
	{ ctx.eax = (uint32_t)((uint8_t)(((uint8_t)ctx.eax))); }
	// 00793F00 shl eax, 0x04
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t c = (uint32_t)(0x4u) & 31; if (c) { uint32_t r = (uint32_t)((uint32_t)a << c); cf = c <= 32 ? ((uint32_t)a >> (32 - c)) & 1 : 0; of = ((uint32_t)(r >> 31) & 1) ^ cf; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); ctx.eax = (uint32_t)(r); } }
	// 00793F03 mov eax, [eax+ecx*1+0x14]
	{ uint32_t ea = (uint32_t)(ctx.eax + ctx.ecx + 0x14u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00793F07 cmp eax, edx
	{ uint32_t a = (uint32_t)(ctx.eax), b = (uint32_t)(ctx.edx); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00793F09 jz 0x00793F11
	if ((uint32_t)ca == (uint32_t)cb) { goto loc_00793F11; }
	// 00793F0B mov eax, [eax+0x14]
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x14u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00793F0E mov [esi+0x0C], eax
	{ uint32_t ea = (uint32_t)(ctx.esi + 0xCu); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
loc_00793F11:
	// 00793F11 mov [edi+0x08], esi
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x8u); X86_MEM32(ea) = (uint32_t)(ctx.esi); }
	// 00793F14 mov [edi+0x0C], esi
	{ uint32_t ea = (uint32_t)(ctx.edi + 0xCu); X86_MEM32(ea) = (uint32_t)(ctx.esi); }
	// 00793F17 mov [esi+0x18], edx
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x18u); X86_MEM32(ea) = (uint32_t)(ctx.edx); }
	// 00793F1A jmp 0x00793F2B
	goto loc_00793F2B;
loc_00793F1C:
	// 00793F1C mov [esi+0x18], eax
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x18u); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 00793F1F mov [edi+0x08], esi
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x8u); X86_MEM32(ea) = (uint32_t)(ctx.esi); }
	// 00793F22 mov eax, [esi+0x18]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x18u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00793F25 mov eax, [eax+0x14]
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x14u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00793F28 mov [esi+0x0C], eax
	{ uint32_t ea = (uint32_t)(ctx.esi + 0xCu); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
loc_00793F2B:
	// 00793F2B push [ebp-0x05]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFBu); uint32_t v = (uint32_t)(X86_MEM32(ea)); X86_PUSH32(v); }
	// 00793F2E mov edx, [esi+0x14]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x14u); ctx.edx = (uint32_t)(X86_MEM32(ea)); }
	// 00793F31 call 0x00793CEA
	X86_PUSH32(0x793F36u); sub_00793CEA(ctx, base);
	// 00793F36 xor eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a ^ b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
loc_00793F38:
	// 00793F38 pop edi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.edi = (uint32_t)(v); }
	// 00793F39 pop esi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.esi = (uint32_t)(v); }
	// 00793F3A pop ebx
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.ebx = (uint32_t)(v); }
	// 00793F3B leave
	ctx.esp = ctx.ebp; ctx.ebp = X86_MEM32(ctx.esp); ctx.esp += 4;
	// 00793F3C ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00793D61, __imp__sub_00793D61)

X86_FUNC(__imp__sub_00793F3D) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00793F3D push ebp
	{ uint32_t v = (uint32_t)(ctx.ebp); X86_PUSH32(v); }
	// 00793F3E mov ebp, esp
	{ ctx.ebp = (uint32_t)(ctx.esp); }
	// 00793F40 sub esp, 0x14
	{ uint32_t a = (uint32_t)(ctx.esp); uint32_t b = (uint32_t)(0x14u); uint32_t r = (uint32_t)(a - b); ctx.esp = (uint32_t)(r); cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00793F43 mov ax, [edx+0x22]
	{ uint32_t ea = (uint32_t)(ctx.edx + 0x22u); ctx.eax = (ctx.eax & 0xFFFF0000u) | (uint16_t)(X86_MEM16(ea)); }
	// 00793F47 and dword ptr [ebp-0x04], 0x00
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFCu); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(0x0u); uint32_t r = (uint32_t)(a & b); X86_MEM32(ea) = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00793F4B push ebx
	{ uint32_t v = (uint32_t)(ctx.ebx); X86_PUSH32(v); }
	// 00793F4C mov bl, [edx+0x12]
	{ uint32_t ea = (uint32_t)(ctx.edx + 0x12u); ctx.ebx = (ctx.ebx & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 00793F4F mov [ebp-0x10], ax
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF0u); X86_MEM16(ea) = (uint16_t)(((uint16_t)ctx.eax)); }
	// 00793F53 movzx eax, bl
	{ ctx.eax = (uint32_t)((uint8_t)(((uint8_t)ctx.ebx))); }
	// 00793F56 push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 00793F57 shl eax, 0x04
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t c = (uint32_t)(0x4u) & 31; if (c) { uint32_t r = (uint32_t)((uint32_t)a << c); cf = c <= 32 ? ((uint32_t)a >> (32 - c)) & 1 : 0; of = ((uint32_t)(r >> 31) & 1) ^ cf; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); ctx.eax = (uint32_t)(r); } }
	// 00793F5A mov esi, ecx
	{ ctx.esi = (uint32_t)(ctx.ecx); }
	// 00793F5C push edi
	{ uint32_t v = (uint32_t)(ctx.edi); X86_PUSH32(v); }
	// 00793F5D lea edi, [eax+esi*1+0x0C]
	ctx.edi = (uint32_t)((uint32_t)(ctx.eax + ctx.esi + 0xCu));
	// 00793F61 mov eax, [edi+0x08]
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x8u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00793F64 mov [ebp-0x14], edx
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFECu); X86_MEM32(ea) = (uint32_t)(ctx.edx); }
	// 00793F67 mov [ebp-0x0C], bl
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF4u); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.ebx)); }
loc_00793F6A:
	// 00793F6A cmp eax, edx
	{ uint32_t a = (uint32_t)(ctx.eax), b = (uint32_t)(ctx.edx); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00793F6C jz 0x00793F78
	if ((uint32_t)ca == (uint32_t)cb) { goto loc_00793F78; }
	// 00793F6E mov [ebp-0x04], eax
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFCu); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 00793F71 mov eax, [eax+0x18]
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x18u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00793F74 test eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax), b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00793F76 jnz 0x00793F6A
	if (((uint32_t)(ca & cb)) != 0) { X86_BARRIER(); goto loc_00793F6A; }
loc_00793F78:
	// 00793F78 mov ecx, [eax+0x18]
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x18u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00793F7B test ecx, ecx
	{ uint32_t a = (uint32_t)(ctx.ecx), b = (uint32_t)(ctx.ecx); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00793F7D jnz 0x00793FB3
	if (((uint32_t)(ca & cb)) != 0) { goto loc_00793FB3; }
	// 00793F7F mov ecx, [ebp-0x04]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFCu); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00793F82 xor edx, edx
	{ uint32_t a = (uint32_t)(ctx.edx); uint32_t b = (uint32_t)(ctx.edx); uint32_t r = (uint32_t)(a ^ b); ctx.edx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00793F84 test bl, bl
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.ebx)), b = (uint8_t)(((uint8_t)ctx.ebx)); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00793F86 mov [edi+0x0C], ecx
	{ uint32_t ea = (uint32_t)(ctx.edi + 0xCu); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 00793F89 mov [ebp-0x08], edx
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF8u); X86_MEM32(ea) = (uint32_t)(ctx.edx); }
	// 00793F8C jz 0x00793FBB
	if (((uint8_t)(ca & cb)) == 0) { goto loc_00793FBB; }
	// 00793F8E mov dl, bl
	{ ctx.edx = (ctx.edx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ctx.ebx)); }
	// 00793F90 jmp 0x00793F96
	goto loc_00793F96;
loc_00793F92:
	// 00793F92 test dl, dl
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.edx)), b = (uint8_t)(((uint8_t)ctx.edx)); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00793F94 jz 0x00793FA5
	if (((uint8_t)(ca & cb)) == 0) { goto loc_00793FA5; }
loc_00793F96:
	// 00793F96 shr dl, 0x01
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.edx)); uint32_t c = (uint32_t)(0x1u) & 31; if (c) { uint8_t r = (uint8_t)((uint32_t)a >> c); cf = c <= 8 ? ((uint32_t)a >> (c - 1)) & 1 : 0; of = (uint32_t)(a >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); ctx.edx = (ctx.edx & 0xFFFFFF00u) | (uint8_t)(r); } }
	// 00793F98 movzx ecx, dl
	{ ctx.ecx = (uint32_t)((uint8_t)(((uint8_t)ctx.edx))); }
	// 00793F9B shl ecx, 0x04
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t c = (uint32_t)(0x4u) & 31; if (c) { uint32_t r = (uint32_t)((uint32_t)a << c); cf = c <= 32 ? ((uint32_t)a >> (32 - c)) & 1 : 0; of = ((uint32_t)(r >> 31) & 1) ^ cf; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); ctx.ecx = (uint32_t)(r); } }
	// 00793F9E cmp dword ptr [ecx+esi*1+0x14], 0x00
	{ uint32_t ea = (uint32_t)(ctx.ecx + ctx.esi + 0x14u); uint32_t a = (uint32_t)(X86_MEM32(ea)), b = (uint32_t)(0x0u); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00793FA3 jz 0x00793F92
	if ((uint32_t)ca == (uint32_t)cb) { X86_BARRIER(); goto loc_00793F92; }
loc_00793FA5:
	// 00793FA5 movzx ecx, dl
	{ ctx.ecx = (uint32_t)((uint8_t)(((uint8_t)ctx.edx))); }
	// 00793FA8 shl ecx, 0x04
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t c = (uint32_t)(0x4u) & 31; if (c) { uint32_t r = (uint32_t)((uint32_t)a << c); cf = c <= 32 ? ((uint32_t)a >> (32 - c)) & 1 : 0; of = ((uint32_t)(r >> 31) & 1) ^ cf; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); ctx.ecx = (uint32_t)(r); } }
	// 00793FAB mov ecx, [ecx+esi*1+0x14]
	{ uint32_t ea = (uint32_t)(ctx.ecx + ctx.esi + 0x14u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00793FAF test ecx, ecx
	{ uint32_t a = (uint32_t)(ctx.ecx), b = (uint32_t)(ctx.ecx); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00793FB1 jz 0x00793FB8
	if (((uint32_t)(ca & cb)) == 0) { goto loc_00793FB8; }
loc_00793FB3:
	// 00793FB3 mov edx, [ecx+0x14]
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x14u); ctx.edx = (uint32_t)(X86_MEM32(ea)); }
	// 00793FB6 jmp 0x00793FBB
	goto loc_00793FBB;
loc_00793FB8:
	// 00793FB8 mov edx, [ebp-0x08]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF8u); ctx.edx = (uint32_t)(X86_MEM32(ea)); }
loc_00793FBB:
	// 00793FBB mov ecx, [ebp-0x04]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFCu); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00793FBE test ecx, ecx
	{ uint32_t a = (uint32_t)(ctx.ecx), b = (uint32_t)(ctx.ecx); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00793FC0 mov eax, [eax+0x18]
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x18u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00793FC3 jnz 0x00793FD4
	if (((uint32_t)(ca & cb)) != 0) { goto loc_00793FD4; }
	// 00793FC5 push [ebp-0x0C]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF4u); uint32_t v = (uint32_t)(X86_MEM32(ea)); X86_PUSH32(v); }
	// 00793FC8 mov ecx, esi
	{ ctx.ecx = (uint32_t)(ctx.esi); }
	// 00793FCA mov [edi+0x08], eax
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x8u); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 00793FCD call 0x00793CEA
	X86_PUSH32(0x793FD2u); sub_00793CEA(ctx, base);
	// 00793FD2 jmp 0x00793FDA
	goto loc_00793FDA;
loc_00793FD4:
	// 00793FD4 mov [ecx+0x18], eax
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x18u); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 00793FD7 mov [ecx+0x0C], edx
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0xCu); X86_MEM32(ea) = (uint32_t)(ctx.edx); }
loc_00793FDA:
	// 00793FDA mov ax, [ebp-0x10]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF0u); ctx.eax = (ctx.eax & 0xFFFF0000u) | (uint16_t)(X86_MEM16(ea)); }
	// 00793FDE sub [edi+0x02], ax
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x2u); uint16_t a = (uint16_t)(X86_MEM16(ea)); uint16_t b = (uint16_t)(((uint16_t)ctx.eax)); uint16_t r = (uint16_t)(a - b); X86_MEM16(ea) = (uint16_t)(r); cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 15) & 1; zf = r == 0; sf = (uint32_t)(r >> 15) & 1; pf = X86_PARITY(r); }
	// 00793FE2 test bl, bl
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.ebx)), b = (uint8_t)(((uint8_t)ctx.ebx)); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00793FE4 jnz 0x007940AD
	if (((uint8_t)(ca & cb)) != 0) { goto loc_007940AD; }
	// 00793FEA mov al, 0x01
	{ ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(0x1u); }
	// 00793FEC mov cl, al
	{ ctx.ecx = (ctx.ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ctx.eax)); }
loc_00793FEE:
	// 00793FEE cmp cl, al
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.ecx)), b = (uint8_t)(((uint8_t)ctx.eax)); uint8_t r = (uint8_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00793FF0 jnbe 0x0079401A
	if ((uint8_t)ca > (uint8_t)cb) { goto loc_0079401A; }
	// 00793FF2 movzx edx, cl
	{ ctx.edx = (uint32_t)((uint8_t)(((uint8_t)ctx.ecx))); }
	// 00793FF5 shl edx, 0x04
	{ uint32_t a = (uint32_t)(ctx.edx); uint32_t c = (uint32_t)(0x4u) & 31; if (c) { uint32_t r = (uint32_t)((uint32_t)a << c); cf = c <= 32 ? ((uint32_t)a >> (32 - c)) & 1 : 0; of = ((uint32_t)(r >> 31) & 1) ^ cf; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); ctx.edx = (uint32_t)(r); } }
	// 00793FF8 lea edi, [edx+esi*1+0x12]
	ctx.edi = (uint32_t)((uint32_t)(ctx.edx + ctx.esi + 0x12u));
	// 00793FFC mov dl, al
	{ ctx.edx = (ctx.edx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ctx.eax)); }
	// 00793FFE sub dl, cl
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.edx)); uint8_t b = (uint8_t)(((uint8_t)ctx.ecx)); uint8_t r = (uint8_t)(a - b); ctx.edx = (ctx.edx & 0xFFFFFF00u) | (uint8_t)(r); cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00794000 inc dl
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.edx));  uint8_t r = (uint8_t)(a + 1); ctx.edx = (ctx.edx & 0xFFFFFF00u) | (uint8_t)(r); of = r == (uint8_t)(1u << 7); zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00794002 movzx edx, dl
	{ ctx.edx = (uint32_t)((uint8_t)(((uint8_t)ctx.edx))); }
	// 00794005 mov [ebp-0x04], edx
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFCu); X86_MEM32(ea) = (uint32_t)(ctx.edx); }
loc_00794008:
	// 00794008 mov edx, [ebp-0x14]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFECu); ctx.edx = (uint32_t)(X86_MEM32(ea)); }
	// 0079400B mov dx, [edx+0x22]
	{ uint32_t ea = (uint32_t)(ctx.edx + 0x22u); ctx.edx = (ctx.edx & 0xFFFF0000u) | (uint16_t)(X86_MEM16(ea)); }
	// 0079400F sub [edi], dx
	{ uint32_t ea = (uint32_t)(ctx.edi); uint16_t a = (uint16_t)(X86_MEM16(ea)); uint16_t b = (uint16_t)(((uint16_t)ctx.edx)); uint16_t r = (uint16_t)(a - b); X86_MEM16(ea) = (uint16_t)(r); cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 15) & 1; zf = r == 0; sf = (uint32_t)(r >> 15) & 1; pf = X86_PARITY(r); }
	// 00794012 add edi, 0x10
	{ uint32_t a = (uint32_t)(ctx.edi); uint32_t b = (uint32_t)(0x10u); uint32_t r = (uint32_t)(a + b); ctx.edi = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794015 dec [ebp-0x04]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFCu); uint32_t a = (uint32_t)(X86_MEM32(ea));  uint32_t r = (uint32_t)(a - 1); X86_MEM32(ea) = (uint32_t)(r); of = a == (uint32_t)(1u << 31); zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794018 jnz 0x00794008
	if (!zf) { X86_BARRIER(); goto loc_00794008; }
loc_0079401A:
	// 0079401A shl al, 0x01
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.eax)); uint32_t c = (uint32_t)(0x1u) & 31; if (c) { uint8_t r = (uint8_t)((uint32_t)a << c); cf = c <= 8 ? ((uint32_t)a >> (8 - c)) & 1 : 0; of = ((uint32_t)(r >> 7) & 1) ^ cf; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(r); } }
	// 0079401C shl cl, 0x01
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.ecx)); uint32_t c = (uint32_t)(0x1u) & 31; if (c) { uint8_t r = (uint8_t)((uint32_t)a << c); cf = c <= 8 ? ((uint32_t)a >> (8 - c)) & 1 : 0; of = ((uint32_t)(r >> 7) & 1) ^ cf; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); ctx.ecx = (ctx.ecx & 0xFFFFFF00u) | (uint8_t)(r); } }
	// 0079401E inc al
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.eax));  uint8_t r = (uint8_t)(a + 1); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(r); of = r == (uint8_t)(1u << 7); zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00794020 cmp al, 0x40
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.eax)), b = (uint8_t)(0x40u); uint8_t r = (uint8_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00794022 jbe 0x00793FEE
	if ((uint8_t)ca <= (uint8_t)cb) { X86_BARRIER(); goto loc_00793FEE; }
	// 00794024 cmp bl, 0x01
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.ebx)), b = (uint8_t)(0x1u); uint8_t r = (uint8_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00794027 jbe 0x0079409A
	if ((uint8_t)ca <= (uint8_t)cb) { goto loc_0079409A; }
loc_00794029:
	// 00794029 mov dl, bl
	{ ctx.edx = (ctx.edx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ctx.ebx)); }
	// 0079402B xor dl, 0x01
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.edx)); uint8_t b = (uint8_t)(0x1u); uint8_t r = (uint8_t)(a ^ b); ctx.edx = (ctx.edx & 0xFFFFFF00u) | (uint8_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 0079402E movzx ecx, dl
	{ ctx.ecx = (uint32_t)((uint8_t)(((uint8_t)ctx.edx))); }
	// 00794031 shl ecx, 0x04
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t c = (uint32_t)(0x4u) & 31; if (c) { uint32_t r = (uint32_t)((uint32_t)a << c); cf = c <= 32 ? ((uint32_t)a >> (32 - c)) & 1 : 0; of = ((uint32_t)(r >> 31) & 1) ^ cf; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); ctx.ecx = (uint32_t)(r); } }
	// 00794034 lea ecx, [ecx+esi*1+0x0C]
	ctx.ecx = (uint32_t)((uint32_t)(ctx.ecx + ctx.esi + 0xCu));
	// 00794038 movzx edi, word ptr [ecx+0x04]
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x4u); ctx.edi = (uint32_t)((uint16_t)(X86_MEM16(ea))); }
	// 0079403C movzx ecx, word ptr [ecx+0x02]
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x2u); ctx.ecx = (uint32_t)((uint16_t)(X86_MEM16(ea))); }
	// 00794040 add edi, ecx
	{ uint32_t a = (uint32_t)(ctx.edi); uint32_t b = (uint32_t)(ctx.ecx); uint32_t r = (uint32_t)(a + b); ctx.edi = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794042 movzx ecx, bl
	{ ctx.ecx = (uint32_t)((uint8_t)(((uint8_t)ctx.ebx))); }
	// 00794045 shl ecx, 0x04
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t c = (uint32_t)(0x4u) & 31; if (c) { uint32_t r = (uint32_t)((uint32_t)a << c); cf = c <= 32 ? ((uint32_t)a >> (32 - c)) & 1 : 0; of = ((uint32_t)(r >> 31) & 1) ^ cf; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); ctx.ecx = (uint32_t)(r); } }
	// 00794048 mov [ebp-0x04], edi
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFCu); X86_MEM32(ea) = (uint32_t)(ctx.edi); }
	// 0079404B lea ecx, [ecx+esi*1+0x0C]
	ctx.ecx = (uint32_t)((uint32_t)(ctx.ecx + ctx.esi + 0xCu));
	// 0079404F movzx edi, word ptr [ecx+0x04]
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x4u); ctx.edi = (uint32_t)((uint16_t)(X86_MEM16(ea))); }
	// 00794053 movzx ecx, word ptr [ecx+0x02]
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x2u); ctx.ecx = (uint32_t)((uint16_t)(X86_MEM16(ea))); }
	// 00794057 mov al, bl
	{ ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ctx.ebx)); }
	// 00794059 add edi, ecx
	{ uint32_t a = (uint32_t)(ctx.edi); uint32_t b = (uint32_t)(ctx.ecx); uint32_t r = (uint32_t)(a + b); ctx.edi = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 0079405B shr al, 0x01
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.eax)); uint32_t c = (uint32_t)(0x1u) & 31; if (c) { uint8_t r = (uint8_t)((uint32_t)a >> c); cf = c <= 8 ? ((uint32_t)a >> (c - 1)) & 1 : 0; of = (uint32_t)(a >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(r); } }
	// 0079405D cmp edi, [ebp-0x04]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFCu); uint32_t a = (uint32_t)(ctx.edi), b = (uint32_t)(X86_MEM32(ea)); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794060 jnle 0x00794074
	if ((int32_t)ca > (int32_t)cb) { goto loc_00794074; }
	// 00794062 movzx ecx, al
	{ ctx.ecx = (uint32_t)((uint8_t)(((uint8_t)ctx.eax))); }
	// 00794065 shl ecx, 0x04
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t c = (uint32_t)(0x4u) & 31; if (c) { uint32_t r = (uint32_t)((uint32_t)a << c); cf = c <= 32 ? ((uint32_t)a >> (32 - c)) & 1 : 0; of = ((uint32_t)(r >> 31) & 1) ^ cf; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); ctx.ecx = (uint32_t)(r); } }
	// 00794068 movzx ecx, word ptr [ecx+esi*1+0x10]
	{ uint32_t ea = (uint32_t)(ctx.ecx + ctx.esi + 0x10u); ctx.ecx = (uint32_t)((uint16_t)(X86_MEM16(ea))); }
	// 0079406D cmp [ebp-0x04], ecx
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFCu); uint32_t a = (uint32_t)(X86_MEM32(ea)), b = (uint32_t)(ctx.ecx); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794070 jz 0x00794097
	if ((uint32_t)ca == (uint32_t)cb) { goto loc_00794097; }
	// 00794072 mov bl, dl
	{ ctx.ebx = (ctx.ebx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ctx.edx)); }
loc_00794074:
	// 00794074 movzx ecx, bl
	{ ctx.ecx = (uint32_t)((uint8_t)(((uint8_t)ctx.ebx))); }
	// 00794077 shl ecx, 0x04
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t c = (uint32_t)(0x4u) & 31; if (c) { uint32_t r = (uint32_t)((uint32_t)a << c); cf = c <= 32 ? ((uint32_t)a >> (32 - c)) & 1 : 0; of = ((uint32_t)(r >> 31) & 1) ^ cf; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); ctx.ecx = (uint32_t)(r); } }
	// 0079407A lea ecx, [ecx+esi*1+0x0C]
	ctx.ecx = (uint32_t)((uint32_t)(ctx.ecx + ctx.esi + 0xCu));
	// 0079407E mov dx, [ecx+0x04]
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x4u); ctx.edx = (ctx.edx & 0xFFFF0000u) | (uint16_t)(X86_MEM16(ea)); }
	// 00794082 add dx, [ecx+0x02]
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x2u); uint16_t a = (uint16_t)(((uint16_t)ctx.edx)); uint16_t b = (uint16_t)(X86_MEM16(ea)); uint16_t r = (uint16_t)(a + b); ctx.edx = (ctx.edx & 0xFFFF0000u) | (uint16_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 15) & 1; zf = r == 0; sf = (uint32_t)(r >> 15) & 1; pf = X86_PARITY(r); }
	// 00794086 movzx ecx, al
	{ ctx.ecx = (uint32_t)((uint8_t)(((uint8_t)ctx.eax))); }
	// 00794089 shl ecx, 0x04
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t c = (uint32_t)(0x4u) & 31; if (c) { uint32_t r = (uint32_t)((uint32_t)a << c); cf = c <= 32 ? ((uint32_t)a >> (32 - c)) & 1 : 0; of = ((uint32_t)(r >> 31) & 1) ^ cf; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); ctx.ecx = (uint32_t)(r); } }
	// 0079408C cmp al, 0x01
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.eax)), b = (uint8_t)(0x1u); uint8_t r = (uint8_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 0079408E mov [ecx+esi*1+0x10], dx
	{ uint32_t ea = (uint32_t)(ctx.ecx + ctx.esi + 0x10u); X86_MEM16(ea) = (uint16_t)(((uint16_t)ctx.edx)); }
	// 00794093 mov bl, al
	{ ctx.ebx = (ctx.ebx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ctx.eax)); }
	// 00794095 jnbe 0x00794029
	if ((uint8_t)ca > (uint8_t)cb) { X86_BARRIER(); goto loc_00794029; }
loc_00794097:
	// 00794097 cmp bl, 0x01
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.ebx)), b = (uint8_t)(0x1u); uint8_t r = (uint8_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
loc_0079409A:
	// 0079409A jnz 0x007940A8
	if (!zf) { goto loc_007940A8; }
	// 0079409C mov ax, [esi+0x20]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x20u); ctx.eax = (ctx.eax & 0xFFFF0000u) | (uint16_t)(X86_MEM16(ea)); }
	// 007940A0 add ax, [esi+0x1E]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x1Eu); uint16_t a = (uint16_t)(((uint16_t)ctx.eax)); uint16_t b = (uint16_t)(X86_MEM16(ea)); uint16_t r = (uint16_t)(a + b); ctx.eax = (ctx.eax & 0xFFFF0000u) | (uint16_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 15) & 1; zf = r == 0; sf = (uint32_t)(r >> 15) & 1; pf = X86_PARITY(r); }
	// 007940A4 mov [esi+0x10], ax
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x10u); X86_MEM16(ea) = (uint16_t)(((uint16_t)ctx.eax)); }
loc_007940A8:
	// 007940A8 pop edi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.edi = (uint32_t)(v); }
	// 007940A9 pop esi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.esi = (uint32_t)(v); }
	// 007940AA pop ebx
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.ebx = (uint32_t)(v); }
	// 007940AB leave
	ctx.esp = ctx.ebp; ctx.ebp = X86_MEM32(ctx.esp); ctx.esp += 4;
	// 007940AC ret
	ctx.esp += 4; return;
loc_007940AD:
	// 007940AD mov cl, bl
	{ ctx.ecx = (ctx.ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ctx.ebx)); }
	// 007940AF mov al, bl
	{ ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ctx.ebx)); }
	// 007940B1 jmp 0x0079401A
	X86_BARRIER();
	goto loc_0079401A;
}
X86_WEAK_FUNC(sub_00793F3D, __imp__sub_00793F3D)

X86_FUNC(__imp__sub_007940B6) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 007940B6 mov eax, [esp+0x04]
	{ uint32_t ea = (uint32_t)(ctx.esp + 0x4u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 007940BA mov ecx, [0x0092B260]
	{ uint32_t ea = (uint32_t)(0x92B260u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 007940C0 add eax, ecx
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(ctx.ecx); uint32_t r = (uint32_t)(a + b); ctx.eax = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007940C2 ret 0x04
	ctx.esp += 8; return;
}
X86_WEAK_FUNC(sub_007940B6, __imp__sub_007940B6)

X86_FUNC(__imp__sub_007940C5) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 007940C5 mov ax, [esp+0x04]
	{ uint32_t ea = (uint32_t)(ctx.esp + 0x4u); ctx.eax = (ctx.eax & 0xFFFF0000u) | (uint16_t)(X86_MEM16(ea)); }
	// 007940CA add [0x0092B282], ax
	{ uint32_t ea = (uint32_t)(0x92B282u); uint16_t a = (uint16_t)(X86_MEM16(ea)); uint16_t b = (uint16_t)(((uint16_t)ctx.eax)); uint16_t r = (uint16_t)(a + b); X86_MEM16(ea) = (uint16_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 15) & 1; zf = r == 0; sf = (uint32_t)(r >> 15) & 1; pf = X86_PARITY(r); }
	// 007940D1 ret 0x04
	ctx.esp += 8; return;
}
X86_WEAK_FUNC(sub_007940C5, __imp__sub_007940C5)

X86_FUNC(__imp__sub_007940D4) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 007940D4 mov ax, [esp+0x04]
	{ uint32_t ea = (uint32_t)(ctx.esp + 0x4u); ctx.eax = (ctx.eax & 0xFFFF0000u) | (uint16_t)(X86_MEM16(ea)); }
	// 007940D9 add [0x0092B286], ax
	{ uint32_t ea = (uint32_t)(0x92B286u); uint16_t a = (uint16_t)(X86_MEM16(ea)); uint16_t b = (uint16_t)(((uint16_t)ctx.eax)); uint16_t r = (uint16_t)(a + b); X86_MEM16(ea) = (uint16_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 15) & 1; zf = r == 0; sf = (uint32_t)(r >> 15) & 1; pf = X86_PARITY(r); }
	// 007940E0 ret 0x04
	ctx.esp += 8; return;
}
X86_WEAK_FUNC(sub_007940D4, __imp__sub_007940D4)

X86_FUNC(__imp__sub_007940E3) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 007940E3 push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 007940E4 mov esi, [esp+0x0C]
	{ uint32_t ea = (uint32_t)(ctx.esp + 0xCu); ctx.esi = (uint32_t)(X86_MEM32(ea)); }
	// 007940E8 mov ecx, [esi]
	{ uint32_t ea = (uint32_t)(ctx.esi); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 007940EA inc [0x008C833C]
	{ uint32_t ea = (uint32_t)(0x8C833Cu); uint32_t a = (uint32_t)(X86_MEM32(ea));  uint32_t r = (uint32_t)(a + 1); X86_MEM32(ea) = (uint32_t)(r); of = r == (uint32_t)(1u << 31); zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007940F0 mov eax, [ecx+0x10]
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x10u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 007940F3 mov edx, [ecx+0x0C]
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0xCu); ctx.edx = (uint32_t)(X86_MEM32(ea)); }
	// 007940F6 and edx, eax
	{ uint32_t a = (uint32_t)(ctx.edx); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a & b); ctx.edx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007940F8 push edi
	{ uint32_t v = (uint32_t)(ctx.edi); X86_PUSH32(v); }
	// 007940F9 jz 0x00794172
	if (zf) { goto loc_00794172; }
	// 007940FB mov edi, 0x80000000
	{ ctx.edi = (uint32_t)(0x80000000u); }
	// 00794100 test edi, eax
	{ uint32_t a = (uint32_t)(ctx.edi), b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794102 jz 0x00794172
	if (((uint32_t)(ca & cb)) == 0) { goto loc_00794172; }
	// 00794104 xor eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a ^ b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794106 inc eax
	{ uint32_t a = (uint32_t)(ctx.eax);  uint32_t r = (uint32_t)(a + 1); ctx.eax = (uint32_t)(r); of = r == (uint32_t)(1u << 31); zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794107 test al, dl
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.eax)), b = (uint8_t)(((uint8_t)ctx.edx)); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00794109 mov [ecx+0x14], edi
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x14u); X86_MEM32(ea) = (uint32_t)(ctx.edi); }
	// 0079410C jz 0x00794114
	if (((uint8_t)(ca & cb)) == 0) { goto loc_00794114; }
	// 0079410E mov [ecx+0x0C], eax
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0xCu); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 00794111 and edx, 0xFFFFFFFE
	{ uint32_t a = (uint32_t)(ctx.edx); uint32_t b = (uint32_t)(0xFFFFFFFEu); uint32_t r = (uint32_t)(a & b); ctx.edx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
loc_00794114:
	// 00794114 test dl, 0x20
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.edx)), b = (uint8_t)(0x20u); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00794117 jz 0x00794148
	if (((uint8_t)(ca & cb)) == 0) { goto loc_00794148; }
	// 00794119 push ebx
	{ uint32_t v = (uint32_t)(ctx.ebx); X86_PUSH32(v); }
	// 0079411A mov ebx, [esi+0x08]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x8u); ctx.ebx = (uint32_t)(X86_MEM32(ea)); }
	// 0079411D movzx ebx, word ptr [ebx+0x80]
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x80u); ctx.ebx = (uint32_t)((uint16_t)(X86_MEM16(ea))); }
	// 00794124 lea edi, [esi+0x418]
	ctx.edi = (uint32_t)((uint32_t)(ctx.esi + 0x418u));
	// 0079412A mov eax, [edi]
	{ uint32_t ea = (uint32_t)(ctx.edi); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 0079412C xor ebx, eax
	{ uint32_t a = (uint32_t)(ctx.ebx); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a ^ b); ctx.ebx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 0079412E and ebx, 0x8000
	{ uint32_t a = (uint32_t)(ctx.ebx); uint32_t b = (uint32_t)(0x8000u); uint32_t r = (uint32_t)(a & b); ctx.ebx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794134 sub eax, ebx
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(ctx.ebx); uint32_t r = (uint32_t)(a - b); ctx.eax = (uint32_t)(r); cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794136 add eax, 0x10000
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(0x10000u); uint32_t r = (uint32_t)(a + b); ctx.eax = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 0079413B mov [edi], eax
	{ uint32_t ea = (uint32_t)(ctx.edi); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 0079413D mov dword ptr [ecx+0x0C], 0x20
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0xCu); X86_MEM32(ea) = (uint32_t)(0x20u); }
	// 00794144 and edx, 0xFFFFFFDF
	{ uint32_t a = (uint32_t)(ctx.edx); uint32_t b = (uint32_t)(0xFFFFFFDFu); uint32_t r = (uint32_t)(a & b); ctx.edx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794147 pop ebx
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.ebx = (uint32_t)(v); }
loc_00794148:
	// 00794148 test edx, edx
	{ uint32_t a = (uint32_t)(ctx.edx), b = (uint32_t)(ctx.edx); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 0079414A jz 0x00794165
	if (((uint32_t)(ca & cb)) == 0) { goto loc_00794165; }
	// 0079414C push 0x00
	{ uint32_t v = (uint32_t)(0x0u); X86_PUSH32(v); }
	// 0079414E mov [esi+0x438], edx
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x438u); X86_MEM32(ea) = (uint32_t)(ctx.edx); }
	// 00794154 push 0x00
	{ uint32_t v = (uint32_t)(0x0u); X86_PUSH32(v); }
	// 00794156 add esi, 0x440
	{ uint32_t a = (uint32_t)(ctx.esi); uint32_t b = (uint32_t)(0x440u); uint32_t r = (uint32_t)(a + b); ctx.esi = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 0079415C push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 0079415D call [0x0092CCD0]
	X86_PUSH32(0x794163u); x86_kernel(ctx, base, 119);
	// 00794163 jmp 0x0079416E
	goto loc_0079416E;
loc_00794165:
	// 00794165 mov eax, [esi]
	{ uint32_t ea = (uint32_t)(ctx.esi); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00794167 mov dword ptr [eax+0x10], 0x80000000
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x10u); X86_MEM32(ea) = (uint32_t)(0x80000000u); }
loc_0079416E:
	// 0079416E mov al, 0x01
	{ ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(0x1u); }
	// 00794170 jmp 0x00794174
	goto loc_00794174;
loc_00794172:
	// 00794172 xor al, al
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.eax)); uint8_t b = (uint8_t)(((uint8_t)ctx.eax)); uint8_t r = (uint8_t)(a ^ b); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
loc_00794174:
	// 00794174 pop edi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.edi = (uint32_t)(v); }
	// 00794175 pop esi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.esi = (uint32_t)(v); }
	// 00794176 ret 0x08
	ctx.esp += 12; return;
}
X86_WEAK_FUNC(sub_007940E3, __imp__sub_007940E3)

X86_FUNC(__imp__sub_00794179) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00794179 mov eax, [ecx+0x08]
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x8u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 0079417C mov edx, [ecx+0x418]
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x418u); ctx.edx = (uint32_t)(X86_MEM32(ea)); }
	// 00794182 movzx ecx, word ptr [eax+0x80]
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x80u); ctx.ecx = (uint32_t)((uint16_t)(X86_MEM16(ea))); }
	// 00794189 mov eax, ecx
	{ ctx.eax = (uint32_t)(ctx.ecx); }
	// 0079418B xor eax, edx
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(ctx.edx); uint32_t r = (uint32_t)(a ^ b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 0079418D and ecx, 0x7FFF
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(0x7FFFu); uint32_t r = (uint32_t)(a & b); ctx.ecx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794193 and eax, 0x8000
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(0x8000u); uint32_t r = (uint32_t)(a & b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794198 or ecx, edx
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(ctx.edx); uint32_t r = (uint32_t)(a | b); ctx.ecx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 0079419A add eax, ecx
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(ctx.ecx); uint32_t r = (uint32_t)(a + b); ctx.eax = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 0079419C ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00794179, __imp__sub_00794179)

X86_FUNC(__imp__sub_0079419D) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 0079419D mov edx, [eax+0x418]
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x418u); ctx.edx = (uint32_t)(X86_MEM32(ea)); }
	// 007941A3 cli
	x86_priv(ctx, 0x7941A3, "cli");
	// 007941A4 mov eax, [eax+0x08]
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x8u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 007941A7 movzx ecx, word ptr [eax+0x80]
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x80u); ctx.ecx = (uint32_t)((uint16_t)(X86_MEM16(ea))); }
	// 007941AE mov eax, [0xFE80200C]
	{ uint32_t ea = (uint32_t)(0xFE80200Cu); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 007941B3 mov [esi], eax
	{ uint32_t ea = (uint32_t)(ctx.esi); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 007941B5 sti
	x86_priv(ctx, 0x7941B5, "sti");
	// 007941B6 mov eax, ecx
	{ ctx.eax = (uint32_t)(ctx.ecx); }
	// 007941B8 xor eax, edx
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(ctx.edx); uint32_t r = (uint32_t)(a ^ b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007941BA and ecx, 0x7FFF
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(0x7FFFu); uint32_t r = (uint32_t)(a & b); ctx.ecx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007941C0 and eax, 0x8000
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(0x8000u); uint32_t r = (uint32_t)(a & b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007941C5 or ecx, edx
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(ctx.edx); uint32_t r = (uint32_t)(a | b); ctx.ecx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007941C7 add eax, ecx
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(ctx.ecx); uint32_t r = (uint32_t)(a + b); ctx.eax = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007941C9 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_0079419D, __imp__sub_0079419D)

X86_FUNC(__imp__sub_007941CA) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 007941CA sub eax, [esp+0x04]
	{ uint32_t ea = (uint32_t)(ctx.esp + 0x4u); uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(X86_MEM32(ea)); uint32_t r = (uint32_t)(a - b); ctx.eax = (uint32_t)(r); cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007941CE ret 0x04
	ctx.esp += 8; return;
}
X86_WEAK_FUNC(sub_007941CA, __imp__sub_007941CA)

X86_FUNC(__imp__sub_007941D1) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 007941D1 push ebp
	{ uint32_t v = (uint32_t)(ctx.ebp); X86_PUSH32(v); }
	// 007941D2 mov ebp, esp
	{ ctx.ebp = (uint32_t)(ctx.esp); }
	// 007941D4 push ecx
	{ uint32_t v = (uint32_t)(ctx.ecx); X86_PUSH32(v); }
	// 007941D5 mov edx, [ecx+0x418]
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x418u); ctx.edx = (uint32_t)(X86_MEM32(ea)); }
	// 007941DB push ebx
	{ uint32_t v = (uint32_t)(ctx.ebx); X86_PUSH32(v); }
	// 007941DC push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 007941DD cli
	x86_priv(ctx, 0x7941DD, "cli");
	// 007941DE mov eax, [ecx+0x08]
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x8u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 007941E1 movzx eax, word ptr [eax+0x80]
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x80u); ctx.eax = (uint32_t)((uint16_t)(X86_MEM16(ea))); }
	// 007941E8 mov ebx, [0xFE80200C]
	{ uint32_t ea = (uint32_t)(0xFE80200Cu); ctx.ebx = (uint32_t)(X86_MEM32(ea)); }
	// 007941EE sti
	x86_priv(ctx, 0x7941EE, "sti");
	// 007941EF mov esi, eax
	{ ctx.esi = (uint32_t)(ctx.eax); }
	// 007941F1 and eax, 0x7FFF
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(0x7FFFu); uint32_t r = (uint32_t)(a & b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007941F6 xor esi, edx
	{ uint32_t a = (uint32_t)(ctx.esi); uint32_t b = (uint32_t)(ctx.edx); uint32_t r = (uint32_t)(a ^ b); ctx.esi = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007941F8 or eax, edx
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(ctx.edx); uint32_t r = (uint32_t)(a | b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007941FA and esi, 0x8000
	{ uint32_t a = (uint32_t)(ctx.esi); uint32_t b = (uint32_t)(0x8000u); uint32_t r = (uint32_t)(a & b); ctx.esi = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794200 add esi, eax
	{ uint32_t a = (uint32_t)(ctx.esi); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a + b); ctx.esi = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794202 mov eax, esi
	{ ctx.eax = (uint32_t)(ctx.esi); }
	// 00794204 sub eax, [ecx+0x4D8]
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x4D8u); uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(X86_MEM32(ea)); uint32_t r = (uint32_t)(a - b); ctx.eax = (uint32_t)(r); cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 0079420A cmp eax, 0x14
	{ uint32_t a = (uint32_t)(ctx.eax), b = (uint32_t)(0x14u); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 0079420D mov [ebp-0x04], eax
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFCu); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 00794210 jb 0x007942E0
	if ((uint32_t)ca < (uint32_t)cb) { goto loc_007942E0; }
	// 00794216 mov edx, [ecx+0x4D0]
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x4D0u); ctx.edx = (uint32_t)(X86_MEM32(ea)); }
	// 0079421C push edi
	{ uint32_t v = (uint32_t)(ctx.edi); X86_PUSH32(v); }
	// 0079421D lea edi, [esi+esi*2]
	ctx.edi = (uint32_t)((uint32_t)(ctx.esi + ctx.esi * 2u));
	// 00794220 shl edi, 0x04
	{ uint32_t a = (uint32_t)(ctx.edi); uint32_t c = (uint32_t)(0x4u) & 31; if (c) { uint32_t r = (uint32_t)((uint32_t)a << c); cf = c <= 32 ? ((uint32_t)a >> (32 - c)) & 1 : 0; of = ((uint32_t)(r >> 31) & 1) ^ cf; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); ctx.edi = (uint32_t)(r); } }
	// 00794223 sub edi, ebx
	{ uint32_t a = (uint32_t)(ctx.edi); uint32_t b = (uint32_t)(ctx.ebx); uint32_t r = (uint32_t)(a - b); ctx.edi = (uint32_t)(r); cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794225 test edx, edx
	{ uint32_t a = (uint32_t)(ctx.edx), b = (uint32_t)(ctx.edx); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794227 jnz 0x00794241
	if (((uint32_t)(ca & cb)) != 0) { goto loc_00794241; }
loc_00794229:
	// 00794229 and dword ptr [ecx+0x4D4], 0x00
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x4D4u); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(0x0u); uint32_t r = (uint32_t)(a & b); X86_MEM32(ea) = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794230 mov [ecx+0x4D0], edi
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x4D0u); X86_MEM32(ea) = (uint32_t)(ctx.edi); }
	// 00794236 mov [ecx+0x4D8], esi
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x4D8u); X86_MEM32(ea) = (uint32_t)(ctx.esi); }
	// 0079423C jmp 0x007942DF
	goto loc_007942DF;
loc_00794241:
	// 00794241 mov eax, edi
	{ ctx.eax = (uint32_t)(ctx.edi); }
	// 00794243 sub eax, edx
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(ctx.edx); uint32_t r = (uint32_t)(a - b); ctx.eax = (uint32_t)(r); cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794245 jns 0x0079424A
	if (!sf) { goto loc_0079424A; }
	// 00794247 add eax, 0x2F
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(0x2Fu); uint32_t r = (uint32_t)(a + b); ctx.eax = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
loc_0079424A:
	// 0079424A push 0x30
	{ uint32_t v = (uint32_t)(0x30u); X86_PUSH32(v); }
	// 0079424C cdq
	ctx.edx = (uint32_t)((int32_t)ctx.eax >> 31);
	// 0079424D pop ebx
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.ebx = (uint32_t)(v); }
	// 0079424E idiv ebx
	{ int64_t n = (int64_t)(((uint64_t)ctx.edx << 32) | ctx.eax); int32_t d = (int32_t)ctx.ebx; if (!d) x86_trap(ctx, 0x79424E, "divide error"); if (n == INT64_MIN && d == -1) x86_trap(ctx, 0x79424E, "divide error"); int64_t q = n / d; if (q != (int32_t)q) x86_trap(ctx, 0x79424E, "divide error"); ctx.eax = (uint32_t)q; ctx.edx = (uint32_t)(n % d); }
	// 00794250 mov ebx, [ecx+0x4D4]
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x4D4u); ctx.ebx = (uint32_t)(X86_MEM32(ea)); }
	// 00794256 mov edx, eax
	{ ctx.edx = (uint32_t)(ctx.eax); }
	// 00794258 sub edx, ebx
	{ uint32_t a = (uint32_t)(ctx.edx); uint32_t b = (uint32_t)(ctx.ebx); uint32_t r = (uint32_t)(a - b); ctx.edx = (uint32_t)(r); cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 0079425A jnz 0x00794271
	if (!zf) { goto loc_00794271; }
	// 0079425C test eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax), b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 0079425E jz 0x007942DF
	if (((uint32_t)(ca & cb)) == 0) { goto loc_007942DF; }
	// 00794260 cmp dword ptr [ebp-0x04], 0x61A8
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFCu); uint32_t a = (uint32_t)(X86_MEM32(ea)), b = (uint32_t)(0x61A8u); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794267 jbe 0x007942DF
	if ((uint32_t)ca <= (uint32_t)cb) { goto loc_007942DF; }
	// 00794269 mov [ecx+0x4D8], esi
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x4D8u); X86_MEM32(ea) = (uint32_t)(ctx.esi); }
	// 0079426F jmp 0x0079429B
	goto loc_0079429B;
loc_00794271:
	// 00794271 cmp edx, 0x03
	{ uint32_t a = (uint32_t)(ctx.edx), b = (uint32_t)(0x3u); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794274 mov [ecx+0x4D4], eax
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x4D4u); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 0079427A mov [ecx+0x4D8], esi
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x4D8u); X86_MEM32(ea) = (uint32_t)(ctx.esi); }
	// 00794280 jnle 0x00794229
	if ((int32_t)ca > (int32_t)cb) { X86_BARRIER(); goto loc_00794229; }
	// 00794282 cmp edx, 0xFFFFFFFD
	{ uint32_t a = (uint32_t)(ctx.edx), b = (uint32_t)(0xFFFFFFFDu); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794285 jl 0x00794229
	if ((int32_t)ca < (int32_t)cb) { X86_BARRIER(); goto loc_00794229; }
	// 00794287 test eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax), b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794289 jz 0x007942DF
	if (((uint32_t)(ca & cb)) == 0) { goto loc_007942DF; }
	// 0079428B test edx, edx
	{ uint32_t a = (uint32_t)(ctx.edx), b = (uint32_t)(ctx.edx); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 0079428D jle 0x00794295
	if (((int32_t)(ca & cb)) <= 0) { goto loc_00794295; }
	// 0079428F test ebx, ebx
	{ uint32_t a = (uint32_t)(ctx.ebx), b = (uint32_t)(ctx.ebx); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794291 jnl 0x0079429B
	if (((int32_t)(ca & cb)) >= 0) { goto loc_0079429B; }
	// 00794293 test edx, edx
	{ uint32_t a = (uint32_t)(ctx.edx), b = (uint32_t)(ctx.edx); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
loc_00794295:
	// 00794295 jnl 0x007942DF
	if ((sf == of)) { goto loc_007942DF; }
	// 00794297 test ebx, ebx
	{ uint32_t a = (uint32_t)(ctx.ebx), b = (uint32_t)(ctx.ebx); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794299 jnle 0x007942DF
	if (((int32_t)(ca & cb)) > 0) { goto loc_007942DF; }
loc_0079429B:
	// 0079429B mov ecx, [ecx]
	{ uint32_t ea = (uint32_t)(ctx.ecx); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 0079429D mov edx, [ecx+0x34]
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x34u); ctx.edx = (uint32_t)(X86_MEM32(ea)); }
	// 007942A0 test eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax), b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007942A2 mov esi, edx
	{ ctx.esi = (uint32_t)(ctx.edx); }
	// 007942A4 mov eax, 0x3FFF
	{ ctx.eax = (uint32_t)(0x3FFFu); }
	// 007942A9 jle 0x007942BA
	if (((int32_t)(ca & cb)) <= 0) { goto loc_007942BA; }
	// 007942AB and esi, eax
	{ uint32_t a = (uint32_t)(ctx.esi); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a & b); ctx.esi = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007942AD cmp esi, 0x2EE1
	{ uint32_t a = (uint32_t)(ctx.esi), b = (uint32_t)(0x2EE1u); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007942B3 jnb 0x007942CD
	if ((uint32_t)ca >= (uint32_t)cb) { goto loc_007942CD; }
	// 007942B5 lea esi, [edx+0x01]
	ctx.esi = (uint32_t)((uint32_t)(ctx.edx + 0x1u));
	// 007942B8 jmp 0x007942C7
	goto loc_007942C7;
loc_007942BA:
	// 007942BA and esi, eax
	{ uint32_t a = (uint32_t)(ctx.esi); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a & b); ctx.esi = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007942BC cmp esi, 0x2ED1
	{ uint32_t a = (uint32_t)(ctx.esi), b = (uint32_t)(0x2ED1u); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007942C2 jbe 0x007942CD
	if ((uint32_t)ca <= (uint32_t)cb) { goto loc_007942CD; }
	// 007942C4 lea esi, [edx-0x01]
	ctx.esi = (uint32_t)((uint32_t)(ctx.edx + 0xFFFFFFFFu));
loc_007942C7:
	// 007942C7 xor esi, edx
	{ uint32_t a = (uint32_t)(ctx.esi); uint32_t b = (uint32_t)(ctx.edx); uint32_t r = (uint32_t)(a ^ b); ctx.esi = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007942C9 and esi, eax
	{ uint32_t a = (uint32_t)(ctx.esi); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a & b); ctx.esi = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007942CB xor edx, esi
	{ uint32_t a = (uint32_t)(ctx.edx); uint32_t b = (uint32_t)(ctx.esi); uint32_t r = (uint32_t)(a ^ b); ctx.edx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
loc_007942CD:
	// 007942CD mov eax, edx
	{ ctx.eax = (uint32_t)(ctx.edx); }
	// 007942CF not eax
	{ uint32_t a = (uint32_t)(ctx.eax);  uint32_t r = (uint32_t)(~a); ctx.eax = (uint32_t)(r);  }
	// 007942D1 xor eax, edx
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(ctx.edx); uint32_t r = (uint32_t)(a ^ b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007942D3 and eax, 0x7FFFFFFF
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(0x7FFFFFFFu); uint32_t r = (uint32_t)(a & b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007942D8 not edx
	{ uint32_t a = (uint32_t)(ctx.edx);  uint32_t r = (uint32_t)(~a); ctx.edx = (uint32_t)(r);  }
	// 007942DA xor eax, edx
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(ctx.edx); uint32_t r = (uint32_t)(a ^ b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007942DC mov [ecx+0x34], eax
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x34u); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
loc_007942DF:
	// 007942DF pop edi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.edi = (uint32_t)(v); }
loc_007942E0:
	// 007942E0 pop esi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.esi = (uint32_t)(v); }
	// 007942E1 pop ebx
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.ebx = (uint32_t)(v); }
	// 007942E2 leave
	ctx.esp = ctx.ebp; ctx.ebp = X86_MEM32(ctx.esp); ctx.esp += 4;
	// 007942E3 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_007941D1, __imp__sub_007941D1)

X86_FUNC(__imp__sub_007942E4) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 007942E4 push ebx
	{ uint32_t v = (uint32_t)(ctx.ebx); X86_PUSH32(v); }
	// 007942E5 push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 007942E6 push edi
	{ uint32_t v = (uint32_t)(ctx.edi); X86_PUSH32(v); }
	// 007942E7 mov edi, [esp+0x10]
	{ uint32_t ea = (uint32_t)(ctx.esp + 0x10u); ctx.edi = (uint32_t)(X86_MEM32(ea)); }
	// 007942EB mov esi, edx
	{ ctx.esi = (uint32_t)(ctx.edx); }
	// 007942ED dec [esi+0x27]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x27u); uint8_t a = (uint8_t)(X86_MEM8(ea));  uint8_t r = (uint8_t)(a - 1); X86_MEM8(ea) = (uint8_t)(r); of = a == (uint8_t)(1u << 7); zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 007942F0 mov eax, [edi+0x18]
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x18u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 007942F3 test eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax), b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007942F5 mov ebx, ecx
	{ ctx.ebx = (uint32_t)(ctx.ecx); }
	// 007942F7 jz 0x00794307
	if (((uint32_t)(ca & cb)) == 0) { goto loc_00794307; }
	// 007942F9 movzx ecx, word ptr [edi+0x20]
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x20u); ctx.ecx = (uint32_t)((uint16_t)(X86_MEM16(ea))); }
	// 007942FD push 0x01
	{ uint32_t v = (uint32_t)(0x1u); X86_PUSH32(v); }
	// 007942FF push ecx
	{ uint32_t v = (uint32_t)(ctx.ecx); X86_PUSH32(v); }
	// 00794300 push eax
	{ uint32_t v = (uint32_t)(ctx.eax); X86_PUSH32(v); }
	// 00794301 call [0x0092CCCC]
	X86_PUSH32(0x794307u); x86_kernel(ctx, base, 175);
loc_00794307:
	// 00794307 test byte ptr [edi+0x22], 0x01
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x22u); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(0x1u); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 0079430B jz 0x00794350
	if (((uint8_t)(ca & cb)) == 0) { goto loc_00794350; }
	// 0079430D mov eax, [ebx+0x42C]
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x42Cu); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00794313 xor ecx, ecx
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(ctx.ecx); uint32_t r = (uint32_t)(a ^ b); ctx.ecx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794315 test eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax), b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794317 jz 0x00794350
	if (((uint32_t)(ca & cb)) == 0) { goto loc_00794350; }
loc_00794319:
	// 00794319 cmp edi, eax
	{ uint32_t a = (uint32_t)(ctx.edi), b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 0079431B jz 0x00794326
	if ((uint32_t)ca == (uint32_t)cb) { goto loc_00794326; }
	// 0079431D mov ecx, eax
	{ ctx.ecx = (uint32_t)(ctx.eax); }
	// 0079431F mov eax, [eax+0x24]
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x24u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00794322 test eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax), b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794324 jnz 0x00794319
	if (((uint32_t)(ca & cb)) != 0) { X86_BARRIER(); goto loc_00794319; }
loc_00794326:
	// 00794326 test eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax), b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794328 jz 0x00794350
	if (((uint32_t)(ca & cb)) == 0) { goto loc_00794350; }
	// 0079432A test ecx, ecx
	{ uint32_t a = (uint32_t)(ctx.ecx), b = (uint32_t)(ctx.ecx); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 0079432C jnz 0x00794339
	if (((uint32_t)(ca & cb)) != 0) { goto loc_00794339; }
	// 0079432E mov ecx, [eax+0x24]
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x24u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00794331 mov [ebx+0x42C], ecx
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x42Cu); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 00794337 jmp 0x0079433F
	goto loc_0079433F;
loc_00794339:
	// 00794339 mov edx, [eax+0x24]
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x24u); ctx.edx = (uint32_t)(X86_MEM32(ea)); }
	// 0079433C mov [ecx+0x24], edx
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x24u); X86_MEM32(ea) = (uint32_t)(ctx.edx); }
loc_0079433F:
	// 0079433F and dword ptr [eax+0x24], 0x00
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x24u); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(0x0u); uint32_t r = (uint32_t)(a & b); X86_MEM32(ea) = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794343 dec [esi+0x20]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x20u); uint8_t a = (uint8_t)(X86_MEM8(ea));  uint8_t r = (uint8_t)(a - 1); X86_MEM8(ea) = (uint8_t)(r); of = a == (uint8_t)(1u << 7); zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00794346 jnz 0x00794350
	if (!zf) { goto loc_00794350; }
	// 00794348 and byte ptr [esi+0x10], 0xDF
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x10u); uint8_t a = (uint8_t)(X86_MEM8(ea)); uint8_t b = (uint8_t)(0xFFFFFFDFu); uint8_t r = (uint8_t)(a & b); X86_MEM8(ea) = (uint8_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 0079434C and byte ptr [esi+0x01], 0xBF
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x1u); uint8_t a = (uint8_t)(X86_MEM8(ea)); uint8_t b = (uint8_t)(0xFFFFFFBFu); uint8_t r = (uint8_t)(a & b); X86_MEM8(ea) = (uint8_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
loc_00794350:
	// 00794350 or byte ptr [edi+0x22], 0x08
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x22u); uint8_t a = (uint8_t)(X86_MEM8(ea)); uint8_t b = (uint8_t)(0x8u); uint8_t r = (uint8_t)(a | b); X86_MEM8(ea) = (uint8_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00794354 push edi
	{ uint32_t v = (uint32_t)(ctx.edi); X86_PUSH32(v); }
	// 00794355 call 0x0078EFD2
	X86_PUSH32(0x79435Au); sub_0078EFD2(ctx, base);
	// 0079435A pop edi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.edi = (uint32_t)(v); }
	// 0079435B pop esi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.esi = (uint32_t)(v); }
	// 0079435C pop ebx
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.ebx = (uint32_t)(v); }
	// 0079435D ret 0x04
	ctx.esp += 8; return;
}
X86_WEAK_FUNC(sub_007942E4, __imp__sub_007942E4)

X86_FUNC(__imp__sub_00794360) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00794360 movzx eax, byte ptr [edx+0x11]
	{ uint32_t ea = (uint32_t)(ctx.edx + 0x11u); ctx.eax = (uint32_t)((uint8_t)(X86_MEM8(ea))); }
	// 00794364 sub eax, 0x00
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(0x0u); uint32_t r = (uint32_t)(a - b); ctx.eax = (uint32_t)(r); cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794367 jz 0x00794385
	if (zf) { goto loc_00794385; }
	// 00794369 dec eax
	{ uint32_t a = (uint32_t)(ctx.eax);  uint32_t r = (uint32_t)(a - 1); ctx.eax = (uint32_t)(r); of = a == (uint32_t)(1u << 31); zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 0079436A dec eax
	{ uint32_t a = (uint32_t)(ctx.eax);  uint32_t r = (uint32_t)(a - 1); ctx.eax = (uint32_t)(r); of = a == (uint32_t)(1u << 31); zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 0079436B jz 0x00794379
	if (zf) { goto loc_00794379; }
	// 0079436D dec eax
	{ uint32_t a = (uint32_t)(ctx.eax);  uint32_t r = (uint32_t)(a - 1); ctx.eax = (uint32_t)(r); of = a == (uint32_t)(1u << 31); zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 0079436E jnz 0x00794391
	if (!zf) { goto loc_00794391; }
	// 00794370 dec [edx+0x24]
	{ uint32_t ea = (uint32_t)(ctx.edx + 0x24u); uint16_t a = (uint16_t)(X86_MEM16(ea));  uint16_t r = (uint16_t)(a - 1); X86_MEM16(ea) = (uint16_t)(r); of = a == (uint16_t)(1u << 15); zf = r == 0; sf = (uint32_t)(r >> 15) & 1; pf = X86_PARITY(r); }
	// 00794374 jmp 0x0079534D
	{ X86_SAVE_FLAGS(); sub_0079534D(ctx, base); return; }
loc_00794379:
	// 00794379 inc [0x0092B286]
	{ uint32_t ea = (uint32_t)(0x92B286u); uint16_t a = (uint16_t)(X86_MEM16(ea));  uint16_t r = (uint16_t)(a + 1); X86_MEM16(ea) = (uint16_t)(r); of = r == (uint16_t)(1u << 15); zf = r == 0; sf = (uint32_t)(r >> 15) & 1; pf = X86_PARITY(r); }
	// 00794380 jmp 0x007953A0
	{ X86_SAVE_FLAGS(); sub_007953A0(ctx, base); return; }
loc_00794385:
	// 00794385 inc [0x0092B282]
	{ uint32_t ea = (uint32_t)(0x92B282u); uint16_t a = (uint16_t)(X86_MEM16(ea));  uint16_t r = (uint16_t)(a + 1); X86_MEM16(ea) = (uint16_t)(r); of = r == (uint16_t)(1u << 15); zf = r == 0; sf = (uint32_t)(r >> 15) & 1; pf = X86_PARITY(r); }
	// 0079438C jmp 0x007953ED
	{ X86_SAVE_FLAGS(); sub_007953ED(ctx, base); return; }
loc_00794391:
	// 00794391 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00794360, __imp__sub_00794360)

X86_FUNC(__imp__sub_00794392) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00794392 push ebp
	{ uint32_t v = (uint32_t)(ctx.ebp); X86_PUSH32(v); }
	// 00794393 mov ebp, esp
	{ ctx.ebp = (uint32_t)(ctx.esp); }
	// 00794395 sub esp, 0x10
	{ uint32_t a = (uint32_t)(ctx.esp); uint32_t b = (uint32_t)(0x10u); uint32_t r = (uint32_t)(a - b); ctx.esp = (uint32_t)(r); cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794398 mov eax, [edx]
	{ uint32_t ea = (uint32_t)(ctx.edx); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 0079439A push ebx
	{ uint32_t v = (uint32_t)(ctx.ebx); X86_PUSH32(v); }
	// 0079439B mov ebx, [edx+0x18]
	{ uint32_t ea = (uint32_t)(ctx.edx + 0x18u); ctx.ebx = (uint32_t)(X86_MEM32(ea)); }
	// 0079439E push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 0079439F shr eax, 0x1C
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t c = (uint32_t)(0x1Cu) & 31; if (c) { uint32_t r = (uint32_t)((uint32_t)a >> c); cf = c <= 32 ? ((uint32_t)a >> (c - 1)) & 1 : 0; of = (uint32_t)(a >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); ctx.eax = (uint32_t)(r); } }
	// 007943A2 cmp eax, 0x09
	{ uint32_t a = (uint32_t)(ctx.eax), b = (uint32_t)(0x9u); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007943A5 push edi
	{ uint32_t v = (uint32_t)(ctx.edi); X86_PUSH32(v); }
	// 007943A6 mov edi, [edx+0x14]
	{ uint32_t ea = (uint32_t)(ctx.edx + 0x14u); ctx.edi = (uint32_t)(X86_MEM32(ea)); }
	// 007943A9 mov [ebp-0x08], ecx
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF8u); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 007943AC mov [ebp-0x10], ebx
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF0u); X86_MEM32(ea) = (uint32_t)(ctx.ebx); }
	// 007943AF mov byte ptr [ebp-0x01], 0x01
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFFu); X86_MEM8(ea) = (uint8_t)(0x1u); }
	// 007943B3 jnz 0x00794401
	if ((uint32_t)ca != (uint32_t)cb) { goto loc_00794401; }
	// 007943B5 cmp byte ptr [ebx+0x1D], 0x00
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x1Du); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(0x0u); uint8_t r = (uint8_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 007943B9 jz 0x00794401
	if ((uint8_t)ca == (uint8_t)cb) { goto loc_00794401; }
	// 007943BB mov eax, [edx+0x04]
	{ uint32_t ea = (uint32_t)(ctx.edx + 0x4u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 007943BE test eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax), b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007943C0 jz 0x007943F0
	if (((uint32_t)(ca & cb)) == 0) { goto loc_007943F0; }
	// 007943C2 mov ecx, [edx+0x0C]
	{ uint32_t ea = (uint32_t)(ctx.edx + 0xCu); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 007943C5 mov esi, 0xFFF
	{ ctx.esi = (uint32_t)(0xFFFu); }
	// 007943CA and eax, esi
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(ctx.esi); uint32_t r = (uint32_t)(a & b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007943CC and ecx, esi
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(ctx.esi); uint32_t r = (uint32_t)(a & b); ctx.ecx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007943CE cmp ecx, eax
	{ uint32_t a = (uint32_t)(ctx.ecx), b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007943D0 mov [ebp-0x0C], eax
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF4u); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 007943D3 jl 0x007943E0
	if ((int32_t)ca < (int32_t)cb) { goto loc_007943E0; }
	// 007943D5 movzx eax, byte ptr [edx+0x1D]
	{ uint32_t ea = (uint32_t)(ctx.edx + 0x1Du); ctx.eax = (uint32_t)((uint8_t)(X86_MEM8(ea))); }
	// 007943D9 sub eax, ecx
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(ctx.ecx); uint32_t r = (uint32_t)(a - b); ctx.eax = (uint32_t)(r); cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007943DB add eax, [ebp-0x0C]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF4u); uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(X86_MEM32(ea)); uint32_t r = (uint32_t)(a + b); ctx.eax = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007943DE jmp 0x007943ED
	goto loc_007943ED;
loc_007943E0:
	// 007943E0 movzx esi, byte ptr [edx+0x1D]
	{ uint32_t ea = (uint32_t)(ctx.edx + 0x1Du); ctx.esi = (uint32_t)((uint8_t)(X86_MEM8(ea))); }
	// 007943E4 sub esi, ecx
	{ uint32_t a = (uint32_t)(ctx.esi); uint32_t b = (uint32_t)(ctx.ecx); uint32_t r = (uint32_t)(a - b); ctx.esi = (uint32_t)(r); cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007943E6 lea eax, [esi+eax*1-0x1000]
	ctx.eax = (uint32_t)((uint32_t)(ctx.esi + ctx.eax + 0xFFFFF000u));
loc_007943ED:
	// 007943ED dec eax
	{ uint32_t a = (uint32_t)(ctx.eax);  uint32_t r = (uint32_t)(a - 1); ctx.eax = (uint32_t)(r); of = a == (uint32_t)(1u << 31); zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007943EE jmp 0x007943F4
	goto loc_007943F4;
loc_007943F0:
	// 007943F0 movzx eax, byte ptr [edx+0x1D]
	{ uint32_t ea = (uint32_t)(ctx.edx + 0x1Du); ctx.eax = (uint32_t)((uint8_t)(X86_MEM8(ea))); }
loc_007943F4:
	// 007943F4 add [ebx+0x14], eax
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x14u); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a + b); X86_MEM32(ea) = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007943F7 and dword ptr [ebx+0x04], 0x00
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x4u); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(0x0u); uint32_t r = (uint32_t)(a & b); X86_MEM32(ea) = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007943FB mov byte ptr [ebp-0x01], 0x00
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFFu); X86_MEM8(ea) = (uint8_t)(0x0u); }
	// 007943FF jmp 0x0079441A
	goto loc_0079441A;
loc_00794401:
	// 00794401 cmp eax, 0x0F
	{ uint32_t a = (uint32_t)(ctx.eax), b = (uint32_t)(0xFu); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794404 jnz 0x0079440D
	if ((uint32_t)ca != (uint32_t)cb) { goto loc_0079440D; }
	// 00794406 mov dword ptr [ebx+0x04], 0xC000000F
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x4u); X86_MEM32(ea) = (uint32_t)(0xC000000Fu); }
loc_0079440D:
	// 0079440D mov eax, [edx]
	{ uint32_t ea = (uint32_t)(ctx.edx); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 0079440F shr eax, 0x1C
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t c = (uint32_t)(0x1Cu) & 31; if (c) { uint32_t r = (uint32_t)((uint32_t)a >> c); cf = c <= 32 ? ((uint32_t)a >> (c - 1)) & 1 : 0; of = (uint32_t)(a >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); ctx.eax = (uint32_t)(r); } }
	// 00794412 or eax, 0xC0000000
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(0xC0000000u); uint32_t r = (uint32_t)(a | b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794417 mov [ebx+0x04], eax
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x4u); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
loc_0079441A:
	// 0079441A mov esi, [edi+0x08]
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x8u); ctx.esi = (uint32_t)(X86_MEM32(ea)); }
	// 0079441D and esi, 0xFFFFFFF0
	{ uint32_t a = (uint32_t)(ctx.esi); uint32_t b = (uint32_t)(0xFFFFFFF0u); uint32_t r = (uint32_t)(a & b); ctx.esi = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
loc_00794420:
	// 00794420 mov bl, [edx+0x1C]
	{ uint32_t ea = (uint32_t)(ctx.edx + 0x1Cu); ctx.ebx = (ctx.ebx & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 00794423 push edx
	{ uint32_t v = (uint32_t)(ctx.edx); X86_PUSH32(v); }
	// 00794424 and bl, 0x02
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.ebx)); uint8_t b = (uint8_t)(0x2u); uint8_t r = (uint8_t)(a & b); ctx.ebx = (ctx.ebx & 0xFFFFFF00u) | (uint8_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00794427 call 0x00793C2A
	X86_PUSH32(0x79442Cu); sub_00793C2A(ctx, base);
	// 0079442C mov ecx, [ebp-0x08]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF8u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 0079442F mov edx, edi
	{ ctx.edx = (uint32_t)(ctx.edi); }
	// 00794431 call 0x00794360
	X86_PUSH32(0x794436u); sub_00794360(ctx, base);
	// 00794436 mov eax, [0x0092B260]
	{ uint32_t ea = (uint32_t)(0x92B260u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 0079443B lea edx, [eax+esi*1]
	ctx.edx = (uint32_t)((uint32_t)(ctx.eax + ctx.esi));
	// 0079443E cmp byte ptr [edx+0x1E], 0x02
	{ uint32_t ea = (uint32_t)(ctx.edx + 0x1Eu); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(0x2u); uint8_t r = (uint8_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00794442 mov esi, [edx+0x08]
	{ uint32_t ea = (uint32_t)(ctx.edx + 0x8u); ctx.esi = (uint32_t)(X86_MEM32(ea)); }
	// 00794445 jnz 0x0079444D
	if ((uint8_t)ca != (uint8_t)cb) { goto loc_0079444D; }
	// 00794447 cmp byte ptr [ebp-0x01], 0x00
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFFu); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(0x0u); uint8_t r = (uint8_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 0079444B jz 0x00794451
	if ((uint8_t)ca == (uint8_t)cb) { goto loc_00794451; }
loc_0079444D:
	// 0079444D test bl, bl
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.ebx)), b = (uint8_t)(((uint8_t)ctx.ebx)); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 0079444F jz 0x00794420
	if (((uint8_t)(ca & cb)) == 0) { X86_BARRIER(); goto loc_00794420; }
loc_00794451:
	// 00794451 mov eax, [edx+0x10]
	{ uint32_t ea = (uint32_t)(ctx.edx + 0x10u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00794454 xor eax, [edi+0x08]
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x8u); uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(X86_MEM32(ea)); uint32_t r = (uint32_t)(a ^ b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794457 and eax, 0x0F
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(0xFu); uint32_t r = (uint32_t)(a & b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 0079445A xor eax, [edx+0x10]
	{ uint32_t ea = (uint32_t)(ctx.edx + 0x10u); uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(X86_MEM32(ea)); uint32_t r = (uint32_t)(a ^ b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 0079445D test bl, bl
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.ebx)), b = (uint8_t)(((uint8_t)ctx.ebx)); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 0079445F mov [edi+0x08], eax
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x8u); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 00794462 jz 0x00794471
	if (((uint8_t)(ca & cb)) == 0) { goto loc_00794471; }
	// 00794464 push [ebp-0x10]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF0u); uint32_t v = (uint32_t)(X86_MEM32(ea)); X86_PUSH32(v); }
	// 00794467 mov ecx, [ebp-0x08]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF8u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 0079446A mov edx, edi
	{ ctx.edx = (uint32_t)(ctx.edi); }
	// 0079446C call 0x007942E4
	X86_PUSH32(0x794471u); sub_007942E4(ctx, base);
loc_00794471:
	// 00794471 cmp byte ptr [edi+0x11], 0x00
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x11u); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(0x0u); uint8_t r = (uint8_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00794475 jz 0x0079447D
	if ((uint8_t)ca == (uint8_t)cb) { goto loc_0079447D; }
	// 00794477 cmp byte ptr [ebp-0x01], 0x00
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFFu); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(0x0u); uint8_t r = (uint8_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 0079447B jnz 0x00794481
	if ((uint8_t)ca != (uint8_t)cb) { goto loc_00794481; }
loc_0079447D:
	// 0079447D and dword ptr [edi+0x08], 0xFFFFFFFE
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x8u); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(0xFFFFFFFEu); uint32_t r = (uint32_t)(a & b); X86_MEM32(ea) = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
loc_00794481:
	// 00794481 pop edi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.edi = (uint32_t)(v); }
	// 00794482 pop esi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.esi = (uint32_t)(v); }
	// 00794483 pop ebx
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.ebx = (uint32_t)(v); }
	// 00794484 leave
	ctx.esp = ctx.ebp; ctx.ebp = X86_MEM32(ctx.esp); ctx.esp += 4;
	// 00794485 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00794392, __imp__sub_00794392)

X86_FUNC(__imp__sub_00794486) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00794486 push ebp
	{ uint32_t v = (uint32_t)(ctx.ebp); X86_PUSH32(v); }
	// 00794487 mov ebp, esp
	{ ctx.ebp = (uint32_t)(ctx.esp); }
	// 00794489 push ecx
	{ uint32_t v = (uint32_t)(ctx.ecx); X86_PUSH32(v); }
	// 0079448A push ecx
	{ uint32_t v = (uint32_t)(ctx.ecx); X86_PUSH32(v); }
	// 0079448B push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 0079448C mov esi, edx
	{ ctx.esi = (uint32_t)(ctx.edx); }
	// 0079448E cmp byte ptr [esi+0x1E], 0x01
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x1Eu); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(0x1u); uint8_t r = (uint8_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00794492 mov eax, [esi+0x14]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x14u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00794495 push edi
	{ uint32_t v = (uint32_t)(ctx.edi); X86_PUSH32(v); }
	// 00794496 mov edi, [esi+0x18]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x18u); ctx.edi = (uint32_t)(X86_MEM32(ea)); }
	// 00794499 mov [ebp-0x04], ecx
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFCu); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 0079449C mov [ebp-0x08], eax
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF8u); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 0079449F jnz 0x007944BB
	if ((uint8_t)ca != (uint8_t)cb) { goto loc_007944BB; }
	// 007944A1 mov eax, [esi+0x0C]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0xCu); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 007944A4 mov ecx, [0x0092B260]
	{ uint32_t ea = (uint32_t)(0x92B260u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 007944AA lea eax, [eax+ecx*1-0x07]
	ctx.eax = (uint32_t)((uint32_t)(ctx.eax + ctx.ecx + 0xFFFFFFF9u));
	// 007944AE push eax
	{ uint32_t v = (uint32_t)(ctx.eax); X86_PUSH32(v); }
	// 007944AF call 0x00793C2A
	X86_PUSH32(0x7944B4u); sub_00793C2A(ctx, base);
	// 007944B4 inc [0x0092B282]
	{ uint32_t ea = (uint32_t)(0x92B282u); uint16_t a = (uint16_t)(X86_MEM16(ea));  uint16_t r = (uint16_t)(a + 1); X86_MEM16(ea) = (uint16_t)(r); of = r == (uint16_t)(1u << 15); zf = r == 0; sf = (uint32_t)(r >> 15) & 1; pf = X86_PARITY(r); }
loc_007944BB:
	// 007944BB test byte ptr [esi+0x03], 0xF0
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x3u); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(0xFFFFFFF0u); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 007944BF jz 0x007944CD
	if (((uint8_t)(ca & cb)) == 0) { goto loc_007944CD; }
	// 007944C1 mov ecx, [ebp-0x04]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFCu); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 007944C4 mov edx, esi
	{ ctx.edx = (uint32_t)(ctx.esi); }
	// 007944C6 call 0x00794392
	X86_PUSH32(0x7944CBu); sub_00794392(ctx, base);
	// 007944CB jmp 0x0079452E
	goto loc_0079452E;
loc_007944CD:
	// 007944CD mov eax, [esi+0x04]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x4u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 007944D0 test eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax), b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007944D2 push ebx
	{ uint32_t v = (uint32_t)(ctx.ebx); X86_PUSH32(v); }
	// 007944D3 jz 0x007944FB
	if (((uint32_t)(ca & cb)) == 0) { goto loc_007944FB; }
	// 007944D5 mov ecx, [esi+0x0C]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0xCu); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 007944D8 mov edx, 0xFFF
	{ ctx.edx = (uint32_t)(0xFFFu); }
	// 007944DD and eax, edx
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(ctx.edx); uint32_t r = (uint32_t)(a & b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007944DF mov ebx, eax
	{ ctx.ebx = (uint32_t)(ctx.eax); }
	// 007944E1 movzx eax, byte ptr [esi+0x1D]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x1Du); ctx.eax = (uint32_t)((uint8_t)(X86_MEM8(ea))); }
	// 007944E5 and ecx, edx
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(ctx.edx); uint32_t r = (uint32_t)(a & b); ctx.ecx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007944E7 sub eax, ecx
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(ctx.ecx); uint32_t r = (uint32_t)(a - b); ctx.eax = (uint32_t)(r); cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007944E9 cmp ecx, ebx
	{ uint32_t a = (uint32_t)(ctx.ecx), b = (uint32_t)(ctx.ebx); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007944EB jl 0x007944F1
	if ((int32_t)ca < (int32_t)cb) { goto loc_007944F1; }
	// 007944ED add eax, ebx
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(ctx.ebx); uint32_t r = (uint32_t)(a + b); ctx.eax = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007944EF jmp 0x007944F8
	goto loc_007944F8;
loc_007944F1:
	// 007944F1 lea eax, [eax+ebx*1-0x1000]
	ctx.eax = (uint32_t)((uint32_t)(ctx.eax + ctx.ebx + 0xFFFFF000u));
loc_007944F8:
	// 007944F8 dec eax
	{ uint32_t a = (uint32_t)(ctx.eax);  uint32_t r = (uint32_t)(a - 1); ctx.eax = (uint32_t)(r); of = a == (uint32_t)(1u << 31); zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007944F9 jmp 0x007944FF
	goto loc_007944FF;
loc_007944FB:
	// 007944FB movzx eax, byte ptr [esi+0x1D]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x1Du); ctx.eax = (uint32_t)((uint8_t)(X86_MEM8(ea))); }
loc_007944FF:
	// 007944FF add [edi+0x14], eax
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x14u); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a + b); X86_MEM32(ea) = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794502 mov bl, [esi+0x1C]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x1Cu); ctx.ebx = (ctx.ebx & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 00794505 push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 00794506 and bl, 0x02
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.ebx)); uint8_t b = (uint8_t)(0x2u); uint8_t r = (uint8_t)(a & b); ctx.ebx = (ctx.ebx & 0xFFFFFF00u) | (uint8_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00794509 call 0x00793C2A
	X86_PUSH32(0x79450Eu); sub_00793C2A(ctx, base);
	// 0079450E mov edx, [ebp-0x08]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF8u); ctx.edx = (uint32_t)(X86_MEM32(ea)); }
	// 00794511 mov ecx, [ebp-0x04]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFCu); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00794514 call 0x00794360
	X86_PUSH32(0x794519u); sub_00794360(ctx, base);
	// 00794519 test bl, bl
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.ebx)), b = (uint8_t)(((uint8_t)ctx.ebx)); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 0079451B pop ebx
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.ebx = (uint32_t)(v); }
	// 0079451C jz 0x0079452E
	if (((uint8_t)(ca & cb)) == 0) { goto loc_0079452E; }
	// 0079451E mov edx, [ebp-0x08]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF8u); ctx.edx = (uint32_t)(X86_MEM32(ea)); }
	// 00794521 mov ecx, [ebp-0x04]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFCu); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00794524 and dword ptr [edi+0x04], 0x00
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x4u); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(0x0u); uint32_t r = (uint32_t)(a & b); X86_MEM32(ea) = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794528 push edi
	{ uint32_t v = (uint32_t)(ctx.edi); X86_PUSH32(v); }
	// 00794529 call 0x007942E4
	X86_PUSH32(0x79452Eu); sub_007942E4(ctx, base);
loc_0079452E:
	// 0079452E pop edi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.edi = (uint32_t)(v); }
	// 0079452F pop esi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.esi = (uint32_t)(v); }
	// 00794530 leave
	ctx.esp = ctx.ebp; ctx.ebp = X86_MEM32(ctx.esp); ctx.esp += 4;
	// 00794531 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00794486, __imp__sub_00794486)

X86_FUNC(__imp__sub_00794532) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00794532 push ebp
	{ uint32_t v = (uint32_t)(ctx.ebp); X86_PUSH32(v); }
	// 00794533 mov ebp, esp
	{ ctx.ebp = (uint32_t)(ctx.esp); }
	// 00794535 sub esp, 0x18
	{ uint32_t a = (uint32_t)(ctx.esp); uint32_t b = (uint32_t)(0x18u); uint32_t r = (uint32_t)(a - b); ctx.esp = (uint32_t)(r); cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794538 push ebx
	{ uint32_t v = (uint32_t)(ctx.ebx); X86_PUSH32(v); }
	// 00794539 push edi
	{ uint32_t v = (uint32_t)(ctx.edi); X86_PUSH32(v); }
	// 0079453A mov edi, edx
	{ ctx.edi = (uint32_t)(ctx.edx); }
	// 0079453C mov ebx, ecx
	{ ctx.ebx = (uint32_t)(ctx.ecx); }
	// 0079453E xor edx, edx
	{ uint32_t a = (uint32_t)(ctx.edx); uint32_t b = (uint32_t)(ctx.edx); uint32_t r = (uint32_t)(a ^ b); ctx.edx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794540 cmp [ebx+0x42C], edx
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x42Cu); uint32_t a = (uint32_t)(X86_MEM32(ea)), b = (uint32_t)(ctx.edx); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794546 mov [ebp-0x14], edi
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFECu); X86_MEM32(ea) = (uint32_t)(ctx.edi); }
	// 00794549 mov [ebp-0x08], ebx
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF8u); X86_MEM32(ea) = (uint32_t)(ctx.ebx); }
	// 0079454C mov [ebp-0x04], edx
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFCu); X86_MEM32(ea) = (uint32_t)(ctx.edx); }
	// 0079454F jz 0x00794623
	if ((uint32_t)ca == (uint32_t)cb) { goto loc_00794623; }
	// 00794555 push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 00794556 jmp 0x0079455B
	goto loc_0079455B;
loc_00794558:
	// 00794558 mov edi, [ebp-0x14]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFECu); ctx.edi = (uint32_t)(X86_MEM32(ea)); }
loc_0079455B:
	// 0079455B mov ecx, [ebx+0x42C]
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x42Cu); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00794561 mov eax, [ecx+0x24]
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x24u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00794564 mov [ebx+0x42C], eax
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x42Cu); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 0079456A mov esi, [ecx+0x10]
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x10u); ctx.esi = (uint32_t)(X86_MEM32(ea)); }
	// 0079456D cmp edi, [esi+0x1C]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x1Cu); uint32_t a = (uint32_t)(ctx.edi), b = (uint32_t)(X86_MEM32(ea)); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794570 jnb 0x0079457D
	if ((uint32_t)ca >= (uint32_t)cb) { goto loc_0079457D; }
loc_00794572:
	// 00794572 mov [ecx+0x24], edx
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x24u); X86_MEM32(ea) = (uint32_t)(ctx.edx); }
	// 00794575 mov [ebp-0x04], ecx
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFCu); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 00794578 jmp 0x00794612
	goto loc_00794612;
loc_0079457D:
	// 0079457D mov al, [esi+0x10]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x10u); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 00794580 test al, 0x40
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.eax)), b = (uint8_t)(0x40u); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00794582 jz 0x0079458F
	if (((uint8_t)(ca & cb)) == 0) { goto loc_0079458F; }
	// 00794584 inc edi
	{ uint32_t a = (uint32_t)(ctx.edi);  uint32_t r = (uint32_t)(a + 1); ctx.edi = (uint32_t)(r); of = r == (uint32_t)(1u << 31); zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794585 and al, 0xBF
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.eax)); uint8_t b = (uint8_t)(0xFFFFFFBFu); uint8_t r = (uint8_t)(a & b); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00794587 mov [esi+0x1C], edi
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x1Cu); X86_MEM32(ea) = (uint32_t)(ctx.edi); }
	// 0079458A mov [esi+0x10], al
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x10u); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.eax)); }
	// 0079458D jmp 0x00794572
	X86_BARRIER();
	goto loc_00794572;
loc_0079458F:
	// 0079458F mov eax, [esi+0x08]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x8u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00794592 mov edi, [0x0092B260]
	{ uint32_t ea = (uint32_t)(0x92B260u); ctx.edi = (uint32_t)(X86_MEM32(ea)); }
	// 00794598 and dword ptr [ebp-0x0C], 0x00
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF4u); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(0x0u); uint32_t r = (uint32_t)(a & b); X86_MEM32(ea) = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 0079459C mov [ebp-0x18], eax
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFE8u); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 0079459F and eax, 0xFFFFFFF0
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(0xFFFFFFF0u); uint32_t r = (uint32_t)(a & b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007945A2 lea edx, [edi+eax*1]
	ctx.edx = (uint32_t)((uint32_t)(ctx.edi + ctx.eax));
	// 007945A5 cmp ecx, [edx+0x18]
	{ uint32_t ea = (uint32_t)(ctx.edx + 0x18u); uint32_t a = (uint32_t)(ctx.ecx), b = (uint32_t)(X86_MEM32(ea)); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007945A8 mov [ebp-0x10], eax
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF0u); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 007945AB jz 0x007945C5
	if ((uint32_t)ca == (uint32_t)cb) { goto loc_007945C5; }
	// 007945AD mov ebx, [esi+0x04]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x4u); ctx.ebx = (uint32_t)(X86_MEM32(ea)); }
loc_007945B0:
	// 007945B0 cmp eax, ebx
	{ uint32_t a = (uint32_t)(ctx.eax), b = (uint32_t)(ctx.ebx); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007945B2 jz 0x007945C2
	if ((uint32_t)ca == (uint32_t)cb) { goto loc_007945C2; }
	// 007945B4 mov [ebp-0x0C], eax
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF4u); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 007945B7 mov eax, [edx+0x08]
	{ uint32_t ea = (uint32_t)(ctx.edx + 0x8u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 007945BA lea edx, [edi+eax*1]
	ctx.edx = (uint32_t)((uint32_t)(ctx.edi + ctx.eax));
	// 007945BD cmp ecx, [edx+0x18]
	{ uint32_t ea = (uint32_t)(ctx.edx + 0x18u); uint32_t a = (uint32_t)(ctx.ecx), b = (uint32_t)(X86_MEM32(ea)); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007945C0 jnz 0x007945B0
	if ((uint32_t)ca != (uint32_t)cb) { X86_BARRIER(); goto loc_007945B0; }
loc_007945C2:
	// 007945C2 mov ebx, [ebp-0x08]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF8u); ctx.ebx = (uint32_t)(X86_MEM32(ea)); }
loc_007945C5:
	// 007945C5 mov eax, [edx+0x08]
	{ uint32_t ea = (uint32_t)(ctx.edx + 0x8u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 007945C8 xor eax, [ebp-0x18]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFE8u); uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(X86_MEM32(ea)); uint32_t r = (uint32_t)(a ^ b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007945CB mov ecx, ebx
	{ ctx.ecx = (uint32_t)(ctx.ebx); }
	// 007945CD and eax, 0x0F
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(0xFu); uint32_t r = (uint32_t)(a & b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007945D0 xor eax, [edx+0x08]
	{ uint32_t ea = (uint32_t)(ctx.edx + 0x8u); uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(X86_MEM32(ea)); uint32_t r = (uint32_t)(a ^ b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007945D3 mov [esi+0x08], eax
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x8u); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 007945D6 or byte ptr [edx+0x03], 0xF0
	{ uint32_t ea = (uint32_t)(ctx.edx + 0x3u); uint8_t a = (uint8_t)(X86_MEM8(ea)); uint8_t b = (uint8_t)(0xFFFFFFF0u); uint8_t r = (uint8_t)(a | b); X86_MEM8(ea) = (uint8_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 007945DA call 0x00794486
	X86_PUSH32(0x7945DFu); sub_00794486(ctx, base);
	// 007945DF mov eax, [ebp-0x0C]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF4u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 007945E2 test eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax), b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007945E4 jz 0x00794605
	if (((uint32_t)(ca & cb)) == 0) { goto loc_00794605; }
	// 007945E6 mov ecx, [esi+0x08]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x8u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 007945E9 mov edx, [0x0092B260]
	{ uint32_t ea = (uint32_t)(0x92B260u); ctx.edx = (uint32_t)(X86_MEM32(ea)); }
	// 007945EF and ecx, 0xFFFFFFF0
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(0xFFFFFFF0u); uint32_t r = (uint32_t)(a & b); ctx.ecx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007945F2 mov [edx+eax*1+0x08], ecx
	{ uint32_t ea = (uint32_t)(ctx.edx + ctx.eax + 0x8u); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 007945F6 mov eax, [esi+0x08]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x8u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 007945F9 xor eax, [ebp-0x10]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF0u); uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(X86_MEM32(ea)); uint32_t r = (uint32_t)(a ^ b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007945FC and eax, 0x0F
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(0xFu); uint32_t r = (uint32_t)(a & b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007945FF xor eax, [ebp-0x10]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF0u); uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(X86_MEM32(ea)); uint32_t r = (uint32_t)(a ^ b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794602 mov [esi+0x08], eax
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x8u); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
loc_00794605:
	// 00794605 dec [esi+0x20]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x20u); uint8_t a = (uint8_t)(X86_MEM8(ea));  uint8_t r = (uint8_t)(a - 1); X86_MEM8(ea) = (uint8_t)(r); of = a == (uint8_t)(1u << 7); zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00794608 jnz 0x00794612
	if (!zf) { goto loc_00794612; }
	// 0079460A and byte ptr [esi+0x10], 0xDF
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x10u); uint8_t a = (uint8_t)(X86_MEM8(ea)); uint8_t b = (uint8_t)(0xFFFFFFDFu); uint8_t r = (uint8_t)(a & b); X86_MEM8(ea) = (uint8_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 0079460E and byte ptr [esi+0x01], 0xBF
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x1u); uint8_t a = (uint8_t)(X86_MEM8(ea)); uint8_t b = (uint8_t)(0xFFFFFFBFu); uint8_t r = (uint8_t)(a & b); X86_MEM8(ea) = (uint8_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
loc_00794612:
	// 00794612 cmp dword ptr [ebx+0x42C], 0x00
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x42Cu); uint32_t a = (uint32_t)(X86_MEM32(ea)), b = (uint32_t)(0x0u); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794619 mov edx, [ebp-0x04]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFCu); ctx.edx = (uint32_t)(X86_MEM32(ea)); }
	// 0079461C jnz 0x00794558
	if ((uint32_t)ca != (uint32_t)cb) { X86_BARRIER(); goto loc_00794558; }
	// 00794622 pop esi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.esi = (uint32_t)(v); }
loc_00794623:
	// 00794623 xor eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a ^ b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794625 test edx, edx
	{ uint32_t a = (uint32_t)(ctx.edx), b = (uint32_t)(ctx.edx); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794627 pop edi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.edi = (uint32_t)(v); }
	// 00794628 mov [ebx+0x42C], edx
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x42Cu); X86_MEM32(ea) = (uint32_t)(ctx.edx); }
	// 0079462E setnz al
	{ ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)((((uint32_t)(ca & cb)) != 0) ? 1u : 0u); }
	// 00794631 pop ebx
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.ebx = (uint32_t)(v); }
	// 00794632 leave
	ctx.esp = ctx.ebp; ctx.ebp = X86_MEM32(ctx.esp); ctx.esp += 4;
	// 00794633 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00794532, __imp__sub_00794532)

X86_FUNC(__imp__sub_00794634) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00794634 push ebx
	{ uint32_t v = (uint32_t)(ctx.ebx); X86_PUSH32(v); }
	// 00794635 push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 00794636 push edi
	{ uint32_t v = (uint32_t)(ctx.edi); X86_PUSH32(v); }
	// 00794637 mov esi, edx
	{ ctx.esi = (uint32_t)(ctx.edx); }
	// 00794639 mov edi, ecx
	{ ctx.edi = (uint32_t)(ctx.ecx); }
	// 0079463B xor bl, bl
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.ebx)); uint8_t b = (uint8_t)(((uint8_t)ctx.ebx)); uint8_t r = (uint8_t)(a ^ b); ctx.ebx = (ctx.ebx & 0xFFFFFF00u) | (uint8_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
loc_0079463D:
	// 0079463D mov eax, [esi+0x08]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x8u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00794640 mov ecx, eax
	{ ctx.ecx = (uint32_t)(ctx.eax); }
	// 00794642 and ecx, 0xFFFFFFF0
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(0xFFFFFFF0u); uint32_t r = (uint32_t)(a & b); ctx.ecx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794645 jz 0x00794686
	if (zf) { goto loc_00794686; }
	// 00794647 mov edx, [0x0092B260]
	{ uint32_t ea = (uint32_t)(0x92B260u); ctx.edx = (uint32_t)(X86_MEM32(ea)); }
	// 0079464D add edx, ecx
	{ uint32_t a = (uint32_t)(ctx.edx); uint32_t b = (uint32_t)(ctx.ecx); uint32_t r = (uint32_t)(a + b); ctx.edx = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 0079464F cmp ecx, [esi+0x04]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x4u); uint32_t a = (uint32_t)(ctx.ecx), b = (uint32_t)(X86_MEM32(ea)); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794652 jz 0x00794670
	if ((uint32_t)ca == (uint32_t)cb) { goto loc_00794670; }
	// 00794654 mov eax, [edx+0x08]
	{ uint32_t ea = (uint32_t)(ctx.edx + 0x8u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00794657 or byte ptr [edx+0x03], 0xF0
	{ uint32_t ea = (uint32_t)(ctx.edx + 0x3u); uint8_t a = (uint8_t)(X86_MEM8(ea)); uint8_t b = (uint8_t)(0xFFFFFFF0u); uint8_t r = (uint8_t)(a | b); X86_MEM8(ea) = (uint8_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 0079465B xor eax, [esi+0x08]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x8u); uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(X86_MEM32(ea)); uint32_t r = (uint32_t)(a ^ b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 0079465E mov ecx, edi
	{ ctx.ecx = (uint32_t)(ctx.edi); }
	// 00794660 and eax, 0x0F
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(0xFu); uint32_t r = (uint32_t)(a & b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794663 xor eax, [edx+0x08]
	{ uint32_t ea = (uint32_t)(ctx.edx + 0x8u); uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(X86_MEM32(ea)); uint32_t r = (uint32_t)(a ^ b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794666 mov [esi+0x08], eax
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x8u); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 00794669 call 0x00794486
	X86_PUSH32(0x79466Eu); sub_00794486(ctx, base);
	// 0079466E jmp 0x00794682
	goto loc_00794682;
loc_00794670:
	// 00794670 and dword ptr [esi+0x04], 0x00
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x4u); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(0x0u); uint32_t r = (uint32_t)(a & b); X86_MEM32(ea) = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794674 and eax, 0x0F
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(0xFu); uint32_t r = (uint32_t)(a & b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794677 push edx
	{ uint32_t v = (uint32_t)(ctx.edx); X86_PUSH32(v); }
	// 00794678 mov [esi+0x08], eax
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x8u); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 0079467B call 0x00793C2A
	X86_PUSH32(0x794680u); sub_00793C2A(ctx, base);
	// 00794680 mov bl, 0x01
	{ ctx.ebx = (ctx.ebx & 0xFFFFFF00u) | (uint8_t)(0x1u); }
loc_00794682:
	// 00794682 test bl, bl
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.ebx)), b = (uint8_t)(((uint8_t)ctx.ebx)); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00794684 jz 0x0079463D
	if (((uint8_t)(ca & cb)) == 0) { X86_BARRIER(); goto loc_0079463D; }
loc_00794686:
	// 00794686 pop edi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.edi = (uint32_t)(v); }
	// 00794687 pop esi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.esi = (uint32_t)(v); }
	// 00794688 pop ebx
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.ebx = (uint32_t)(v); }
	// 00794689 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00794634, __imp__sub_00794634)

X86_FUNC(__imp__sub_0079468A) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 0079468A push ecx
	{ uint32_t v = (uint32_t)(ctx.ecx); X86_PUSH32(v); }
	// 0079468B push ebx
	{ uint32_t v = (uint32_t)(ctx.ebx); X86_PUSH32(v); }
	// 0079468C push ebp
	{ uint32_t v = (uint32_t)(ctx.ebp); X86_PUSH32(v); }
	// 0079468D mov ebx, ecx
	{ ctx.ebx = (uint32_t)(ctx.ecx); }
	// 0079468F xor ebp, ebp
	{ uint32_t a = (uint32_t)(ctx.ebp); uint32_t b = (uint32_t)(ctx.ebp); uint32_t r = (uint32_t)(a ^ b); ctx.ebp = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794691 cmp [ebx+0x430], ebp
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x430u); uint32_t a = (uint32_t)(X86_MEM32(ea)), b = (uint32_t)(ctx.ebp); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794697 mov [esp+0x08], edx
	{ uint32_t ea = (uint32_t)(ctx.esp + 0x8u); X86_MEM32(ea) = (uint32_t)(ctx.edx); }
	// 0079469B jz 0x00794700
	if ((uint32_t)ca == (uint32_t)cb) { goto loc_00794700; }
	// 0079469D push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 0079469E push edi
	{ uint32_t v = (uint32_t)(ctx.edi); X86_PUSH32(v); }
loc_0079469F:
	// 0079469F mov edi, [ebx+0x430]
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x430u); ctx.edi = (uint32_t)(X86_MEM32(ea)); }
	// 007946A5 mov eax, [edi+0x24]
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x24u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 007946A8 mov [ebx+0x430], eax
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x430u); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 007946AE mov esi, [edi+0x10]
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x10u); ctx.esi = (uint32_t)(X86_MEM32(ea)); }
	// 007946B1 cmp edx, [esi+0x1C]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x1Cu); uint32_t a = (uint32_t)(ctx.edx), b = (uint32_t)(X86_MEM32(ea)); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007946B4 jnb 0x007946BD
	if ((uint32_t)ca >= (uint32_t)cb) { goto loc_007946BD; }
loc_007946B6:
	// 007946B6 mov [edi+0x14], ebp
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x14u); X86_MEM32(ea) = (uint32_t)(ctx.ebp); }
	// 007946B9 mov ebp, edi
	{ ctx.ebp = (uint32_t)(ctx.edi); }
	// 007946BB jmp 0x007946F5
	goto loc_007946F5;
loc_007946BD:
	// 007946BD mov al, [esi+0x10]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x10u); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 007946C0 test al, 0x40
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.eax)), b = (uint8_t)(0x40u); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 007946C2 jz 0x007946D1
	if (((uint8_t)(ca & cb)) == 0) { goto loc_007946D1; }
	// 007946C4 lea ecx, [edx+0x01]
	ctx.ecx = (uint32_t)((uint32_t)(ctx.edx + 0x1u));
	// 007946C7 and al, 0xBF
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.eax)); uint8_t b = (uint8_t)(0xFFFFFFBFu); uint8_t r = (uint8_t)(a & b); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 007946C9 mov [esi+0x1C], ecx
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x1Cu); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 007946CC mov [esi+0x10], al
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x10u); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.eax)); }
	// 007946CF jmp 0x007946B6
	X86_BARRIER();
	goto loc_007946B6;
loc_007946D1:
	// 007946D1 mov edx, esi
	{ ctx.edx = (uint32_t)(ctx.esi); }
	// 007946D3 mov ecx, ebx
	{ ctx.ecx = (uint32_t)(ctx.ebx); }
	// 007946D5 call 0x00794634
	X86_PUSH32(0x7946DAu); sub_00794634(ctx, base);
	// 007946DA dec [esi+0x20]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x20u); uint8_t a = (uint8_t)(X86_MEM8(ea));  uint8_t r = (uint8_t)(a - 1); X86_MEM8(ea) = (uint8_t)(r); of = a == (uint8_t)(1u << 7); zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 007946DD jnz 0x007946E7
	if (!zf) { goto loc_007946E7; }
	// 007946DF and byte ptr [esi+0x10], 0xDF
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x10u); uint8_t a = (uint8_t)(X86_MEM8(ea)); uint8_t b = (uint8_t)(0xFFFFFFDFu); uint8_t r = (uint8_t)(a & b); X86_MEM8(ea) = (uint8_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 007946E3 and byte ptr [esi+0x01], 0xBF
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x1u); uint8_t a = (uint8_t)(X86_MEM8(ea)); uint8_t b = (uint8_t)(0xFFFFFFBFu); uint8_t r = (uint8_t)(a & b); X86_MEM8(ea) = (uint8_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
loc_007946E7:
	// 007946E7 and dword ptr [edi+0x04], 0x00
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x4u); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(0x0u); uint32_t r = (uint32_t)(a & b); X86_MEM32(ea) = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007946EB push edi
	{ uint32_t v = (uint32_t)(ctx.edi); X86_PUSH32(v); }
	// 007946EC call 0x0078EFD2
	X86_PUSH32(0x7946F1u); sub_0078EFD2(ctx, base);
	// 007946F1 mov edx, [esp+0x10]
	{ uint32_t ea = (uint32_t)(ctx.esp + 0x10u); ctx.edx = (uint32_t)(X86_MEM32(ea)); }
loc_007946F5:
	// 007946F5 cmp dword ptr [ebx+0x430], 0x00
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x430u); uint32_t a = (uint32_t)(X86_MEM32(ea)), b = (uint32_t)(0x0u); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007946FC jnz 0x0079469F
	if ((uint32_t)ca != (uint32_t)cb) { X86_BARRIER(); goto loc_0079469F; }
	// 007946FE pop edi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.edi = (uint32_t)(v); }
	// 007946FF pop esi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.esi = (uint32_t)(v); }
loc_00794700:
	// 00794700 xor eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a ^ b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794702 mov [ebx+0x430], ebp
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x430u); X86_MEM32(ea) = (uint32_t)(ctx.ebp); }
	// 00794708 test ebp, ebp
	{ uint32_t a = (uint32_t)(ctx.ebp), b = (uint32_t)(ctx.ebp); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 0079470A pop ebp
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.ebp = (uint32_t)(v); }
	// 0079470B setnz al
	{ ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)((((uint32_t)(ca & cb)) != 0) ? 1u : 0u); }
	// 0079470E pop ebx
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.ebx = (uint32_t)(v); }
	// 0079470F pop ecx
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.ecx = (uint32_t)(v); }
	// 00794710 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_0079468A, __imp__sub_0079468A)

X86_FUNC(__imp__sub_00794711) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00794711 push ebp
	{ uint32_t v = (uint32_t)(ctx.ebp); X86_PUSH32(v); }
	// 00794712 mov ebp, esp
	{ ctx.ebp = (uint32_t)(ctx.esp); }
	// 00794714 sub esp, 0x0C
	{ uint32_t a = (uint32_t)(ctx.esp); uint32_t b = (uint32_t)(0xCu); uint32_t r = (uint32_t)(a - b); ctx.esp = (uint32_t)(r); cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794717 push ebx
	{ uint32_t v = (uint32_t)(ctx.ebx); X86_PUSH32(v); }
	// 00794718 mov ebx, ecx
	{ ctx.ebx = (uint32_t)(ctx.ecx); }
	// 0079471A xor ecx, ecx
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(ctx.ecx); uint32_t r = (uint32_t)(a ^ b); ctx.ecx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 0079471C cmp [ebx+0x434], ecx
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x434u); uint32_t a = (uint32_t)(X86_MEM32(ea)), b = (uint32_t)(ctx.ecx); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794722 mov [ebp-0x08], edx
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF8u); X86_MEM32(ea) = (uint32_t)(ctx.edx); }
	// 00794725 mov [ebp-0x04], ecx
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFCu); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 00794728 jz 0x007947DB
	if ((uint32_t)ca == (uint32_t)cb) { goto loc_007947DB; }
	// 0079472E push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 0079472F push edi
	{ uint32_t v = (uint32_t)(ctx.edi); X86_PUSH32(v); }
loc_00794730:
	// 00794730 mov esi, [ebx+0x434]
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x434u); ctx.esi = (uint32_t)(X86_MEM32(ea)); }
	// 00794736 mov eax, [esi+0x14]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x14u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00794739 mov [ebx+0x434], eax
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x434u); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 0079473F mov edi, [esi+0x10]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x10u); ctx.edi = (uint32_t)(X86_MEM32(ea)); }
	// 00794742 mov eax, [ebp-0x08]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF8u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00794745 cmp eax, [edi+0x1C]
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x1Cu); uint32_t a = (uint32_t)(ctx.eax), b = (uint32_t)(X86_MEM32(ea)); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794748 jnb 0x00794752
	if ((uint32_t)ca >= (uint32_t)cb) { goto loc_00794752; }
loc_0079474A:
	// 0079474A mov [esi+0x14], ecx
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x14u); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 0079474D mov [ebp-0x04], esi
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFCu); X86_MEM32(ea) = (uint32_t)(ctx.esi); }
	// 00794750 jmp 0x007947C9
	goto loc_007947C9;
loc_00794752:
	// 00794752 mov al, [edi+0x10]
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x10u); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 00794755 test al, 0x40
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.eax)), b = (uint8_t)(0x40u); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00794757 jz 0x00794760
	if (((uint8_t)(ca & cb)) == 0) { goto loc_00794760; }
	// 00794759 and al, 0xBF
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.eax)); uint8_t b = (uint8_t)(0xFFFFFFBFu); uint8_t r = (uint8_t)(a & b); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 0079475B mov [edi+0x10], al
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x10u); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.eax)); }
	// 0079475E jmp 0x0079474A
	X86_BARRIER();
	goto loc_0079474A;
loc_00794760:
	// 00794760 cmp byte ptr [esi+0x01], 0x4A
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x1u); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(0x4Au); uint8_t r = (uint8_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00794764 mov ecx, ebx
	{ ctx.ecx = (uint32_t)(ctx.ebx); }
	// 00794766 jnz 0x00794771
	if ((uint8_t)ca != (uint8_t)cb) { goto loc_00794771; }
	// 00794768 mov edx, esi
	{ ctx.edx = (uint32_t)(ctx.esi); }
	// 0079476A call 0x00794B1E
	X86_PUSH32(0x79476Fu); sub_00794B1E(ctx, base);
	// 0079476F jmp 0x007947C9
	goto loc_007947C9;
loc_00794771:
	// 00794771 mov edx, edi
	{ ctx.edx = (uint32_t)(ctx.edi); }
	// 00794773 call 0x00794634
	X86_PUSH32(0x794778u); sub_00794634(ctx, base);
	// 00794778 mov edx, [esi+0x18]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x18u); ctx.edx = (uint32_t)(X86_MEM32(ea)); }
	// 0079477B test edx, edx
	{ uint32_t a = (uint32_t)(ctx.edx), b = (uint32_t)(ctx.edx); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 0079477D jz 0x007947B1
	if (((uint32_t)(ca & cb)) == 0) { goto loc_007947B1; }
	// 0079477F mov ecx, [edi]
	{ uint32_t ea = (uint32_t)(ctx.edi); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00794781 mov [ebp-0x0C], ecx
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF4u); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 00794784 shr ecx, 0x07
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t c = (uint32_t)(0x7u) & 31; if (c) { uint32_t r = (uint32_t)((uint32_t)a >> c); cf = c <= 32 ? ((uint32_t)a >> (c - 1)) & 1 : 0; of = (uint32_t)(a >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); ctx.ecx = (uint32_t)(r); } }
	// 00794787 xor eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a ^ b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794789 and ecx, 0x0F
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(0xFu); uint32_t r = (uint32_t)(a & b); ctx.ecx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 0079478C inc eax
	{ uint32_t a = (uint32_t)(ctx.eax);  uint32_t r = (uint32_t)(a + 1); ctx.eax = (uint32_t)(r); of = r == (uint32_t)(1u << 31); zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 0079478D shl eax, cl
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t c = (uint32_t)(((uint8_t)ctx.ecx)) & 31; if (c) { uint32_t r = (uint32_t)((uint32_t)a << c); cf = c <= 32 ? ((uint32_t)a >> (32 - c)) & 1 : 0; of = ((uint32_t)(r >> 31) & 1) ^ cf; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); ctx.eax = (uint32_t)(r); } }
	// 0079478F mov ecx, [ebp-0x0C]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF4u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00794792 and ecx, 0x1800
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(0x1800u); uint32_t r = (uint32_t)(a & b); ctx.ecx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794798 cmp ecx, 0x1000
	{ uint32_t a = (uint32_t)(ctx.ecx), b = (uint32_t)(0x1000u); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 0079479E jnz 0x007947A3
	if ((uint32_t)ca != (uint32_t)cb) { goto loc_007947A3; }
	// 007947A0 shl eax, 0x10
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t c = (uint32_t)(0x10u) & 31; if (c) { uint32_t r = (uint32_t)((uint32_t)a << c); cf = c <= 32 ? ((uint32_t)a >> (32 - c)) & 1 : 0; of = ((uint32_t)(r >> 31) & 1) ^ cf; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); ctx.eax = (uint32_t)(r); } }
loc_007947A3:
	// 007947A3 test byte ptr [edi+0x08], 0x02
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x8u); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(0x2u); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 007947A7 jz 0x007947AD
	if (((uint8_t)(ca & cb)) == 0) { goto loc_007947AD; }
	// 007947A9 or [edx], eax
	{ uint32_t ea = (uint32_t)(ctx.edx); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a | b); X86_MEM32(ea) = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007947AB jmp 0x007947B1
	goto loc_007947B1;
loc_007947AD:
	// 007947AD not eax
	{ uint32_t a = (uint32_t)(ctx.eax);  uint32_t r = (uint32_t)(~a); ctx.eax = (uint32_t)(r);  }
	// 007947AF and [edx], eax
	{ uint32_t ea = (uint32_t)(ctx.edx); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a & b); X86_MEM32(ea) = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
loc_007947B1:
	// 007947B1 mov eax, [0x0092B268]
	{ uint32_t ea = (uint32_t)(0x92B268u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 007947B6 mov [edi+0x18], eax
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x18u); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 007947B9 mov [0x0092B268], edi
	{ uint32_t ea = (uint32_t)(0x92B268u); X86_MEM32(ea) = (uint32_t)(ctx.edi); }
	// 007947BF and dword ptr [esi+0x04], 0x00
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x4u); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(0x0u); uint32_t r = (uint32_t)(a & b); X86_MEM32(ea) = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007947C3 push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 007947C4 call 0x0078EFD2
	X86_PUSH32(0x7947C9u); sub_0078EFD2(ctx, base);
loc_007947C9:
	// 007947C9 cmp dword ptr [ebx+0x434], 0x00
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x434u); uint32_t a = (uint32_t)(X86_MEM32(ea)), b = (uint32_t)(0x0u); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007947D0 mov ecx, [ebp-0x04]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFCu); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 007947D3 jnz 0x00794730
	if ((uint32_t)ca != (uint32_t)cb) { X86_BARRIER(); goto loc_00794730; }
	// 007947D9 pop edi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.edi = (uint32_t)(v); }
	// 007947DA pop esi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.esi = (uint32_t)(v); }
loc_007947DB:
	// 007947DB xor eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a ^ b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007947DD test ecx, ecx
	{ uint32_t a = (uint32_t)(ctx.ecx), b = (uint32_t)(ctx.ecx); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007947DF mov [ebx+0x434], ecx
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x434u); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 007947E5 setnz al
	{ ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)((((uint32_t)(ca & cb)) != 0) ? 1u : 0u); }
	// 007947E8 pop ebx
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.ebx = (uint32_t)(v); }
	// 007947E9 leave
	ctx.esp = ctx.ebp; ctx.ebp = X86_MEM32(ctx.esp); ctx.esp += 4;
	// 007947EA ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00794711, __imp__sub_00794711)

X86_FUNC(__imp__sub_007947EB) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 007947EB push ebp
	{ uint32_t v = (uint32_t)(ctx.ebp); X86_PUSH32(v); }
	// 007947EC mov ebp, esp
	{ ctx.ebp = (uint32_t)(ctx.esp); }
	// 007947EE push ecx
	{ uint32_t v = (uint32_t)(ctx.ecx); X86_PUSH32(v); }
	// 007947EF push ecx
	{ uint32_t v = (uint32_t)(ctx.ecx); X86_PUSH32(v); }
	// 007947F0 push ebx
	{ uint32_t v = (uint32_t)(ctx.ebx); X86_PUSH32(v); }
	// 007947F1 push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 007947F2 mov esi, [ebp+0x0C]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xCu); ctx.esi = (uint32_t)(X86_MEM32(ea)); }
	// 007947F5 mov ebx, [esi]
	{ uint32_t ea = (uint32_t)(ctx.esi); ctx.ebx = (uint32_t)(X86_MEM32(ea)); }
	// 007947F7 lea eax, [esi+0x438]
	ctx.eax = (uint32_t)((uint32_t)(ctx.esi + 0x438u));
	// 007947FD mov ecx, [eax]
	{ uint32_t ea = (uint32_t)(ctx.eax); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 007947FF push edi
	{ uint32_t v = (uint32_t)(ctx.edi); X86_PUSH32(v); }
	// 00794800 mov [ebp-0x04], ecx
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFCu); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 00794803 xor edi, edi
	{ uint32_t a = (uint32_t)(ctx.edi); uint32_t b = (uint32_t)(ctx.edi); uint32_t r = (uint32_t)(a ^ b); ctx.edi = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794805 mov ecx, esi
	{ ctx.ecx = (uint32_t)(ctx.esi); }
	// 00794807 mov byte ptr [ebp+0x0F], 0x00
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFu); X86_MEM8(ea) = (uint8_t)(0x0u); }
	// 0079480B mov [eax], edi
	{ uint32_t ea = (uint32_t)(ctx.eax); X86_MEM32(ea) = (uint32_t)(ctx.edi); }
	// 0079480D call 0x007941D1
	X86_PUSH32(0x794812u); sub_007941D1(ctx, base);
	// 00794812 test byte ptr [ebp-0x04], 0x02
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFCu); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(0x2u); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00794816 jz 0x0079486F
	if (((uint8_t)(ca & cb)) == 0) { goto loc_0079486F; }
	// 00794818 mov ecx, [esi+0x08]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x8u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 0079481B add ecx, 0x84
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(0x84u); uint32_t r = (uint32_t)(a + b); ctx.ecx = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794821 mov eax, [ecx]
	{ uint32_t ea = (uint32_t)(ctx.ecx); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00794823 and eax, 0xFFFFFFF0
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(0xFFFFFFF0u); uint32_t r = (uint32_t)(a & b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794826 mov [ecx], edi
	{ uint32_t ea = (uint32_t)(ctx.ecx); X86_MEM32(ea) = (uint32_t)(ctx.edi); }
	// 00794828 jz 0x0079485B
	if (zf) { goto loc_0079485B; }
loc_0079482A:
	// 0079482A mov ecx, [0x0092B260]
	{ uint32_t ea = (uint32_t)(0x92B260u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00794830 add ecx, eax
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a + b); ctx.ecx = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794832 mov eax, [ecx+0x08]
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x8u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00794835 test eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax), b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794837 mov [ecx+0x08], edi
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x8u); X86_MEM32(ea) = (uint32_t)(ctx.edi); }
	// 0079483A mov edi, ecx
	{ ctx.edi = (uint32_t)(ctx.ecx); }
	// 0079483C jnz 0x0079482A
	if (((uint32_t)(ca & cb)) != 0) { X86_BARRIER(); goto loc_0079482A; }
loc_0079483E:
	// 0079483E mov edx, edi
	{ ctx.edx = (uint32_t)(ctx.edi); }
	// 00794840 test byte ptr [edx+0x02], 0x01
	{ uint32_t ea = (uint32_t)(ctx.edx + 0x2u); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(0x1u); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00794844 mov edi, [edi+0x08]
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x8u); ctx.edi = (uint32_t)(X86_MEM32(ea)); }
	// 00794847 mov ecx, esi
	{ ctx.ecx = (uint32_t)(ctx.esi); }
	// 00794849 jz 0x00794852
	if (((uint8_t)(ca & cb)) == 0) { goto loc_00794852; }
	// 0079484B call 0x00794E87
	X86_PUSH32(0x794850u); sub_00794E87(ctx, base);
	// 00794850 jmp 0x00794857
	goto loc_00794857;
loc_00794852:
	// 00794852 call 0x00794486
	X86_PUSH32(0x794857u); sub_00794486(ctx, base);
loc_00794857:
	// 00794857 test edi, edi
	{ uint32_t a = (uint32_t)(ctx.edi), b = (uint32_t)(ctx.edi); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794859 jnz 0x0079483E
	if (((uint32_t)(ca & cb)) != 0) { X86_BARRIER(); goto loc_0079483E; }
loc_0079485B:
	// 0079485B and dword ptr [ebp-0x04], 0xFFFFFFFD
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFCu); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(0xFFFFFFFDu); uint32_t r = (uint32_t)(a & b); X86_MEM32(ea) = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 0079485F mov dword ptr [ebx+0x0C], 0x02
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0xCu); X86_MEM32(ea) = (uint32_t)(0x2u); }
	// 00794866 mov eax, [esi]
	{ uint32_t ea = (uint32_t)(ctx.esi); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00794868 mov dword ptr [eax+0x08], 0x06
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x8u); X86_MEM32(ea) = (uint32_t)(0x6u); }
loc_0079486F:
	// 0079486F test byte ptr [ebp-0x04], 0x04
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFCu); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(0x4u); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00794873 push 0x04
	{ uint32_t v = (uint32_t)(0x4u); X86_PUSH32(v); }
	// 00794875 pop edi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.edi = (uint32_t)(v); }
	// 00794876 jz 0x00794882
	if (((uint8_t)(ca & cb)) == 0) { goto loc_00794882; }
	// 00794878 and dword ptr [ebp-0x04], 0xFFFFFFFB
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFCu); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(0xFFFFFFFBu); uint32_t r = (uint32_t)(a & b); X86_MEM32(ea) = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 0079487C mov [ebx+0x0C], edi
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0xCu); X86_MEM32(ea) = (uint32_t)(ctx.edi); }
	// 0079487F mov [ebx+0x14], edi
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x14u); X86_MEM32(ea) = (uint32_t)(ctx.edi); }
loc_00794882:
	// 00794882 mov ecx, esi
	{ ctx.ecx = (uint32_t)(ctx.esi); }
	// 00794884 call 0x00794179
	X86_PUSH32(0x794889u); sub_00794179(ctx, base);
	// 00794889 mov edx, eax
	{ ctx.edx = (uint32_t)(ctx.eax); }
	// 0079488B mov ecx, esi
	{ ctx.ecx = (uint32_t)(ctx.esi); }
	// 0079488D mov [ebp-0x08], edx
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF8u); X86_MEM32(ea) = (uint32_t)(ctx.edx); }
	// 00794890 call 0x00794532
	X86_PUSH32(0x794895u); sub_00794532(ctx, base);
	// 00794895 test al, al
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.eax)), b = (uint8_t)(((uint8_t)ctx.eax)); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00794897 jz 0x0079489D
	if (((uint8_t)(ca & cb)) == 0) { goto loc_0079489D; }
	// 00794899 mov byte ptr [ebp+0x0F], 0x01
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFu); X86_MEM8(ea) = (uint8_t)(0x1u); }
loc_0079489D:
	// 0079489D mov edx, [ebp-0x08]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF8u); ctx.edx = (uint32_t)(X86_MEM32(ea)); }
	// 007948A0 mov ecx, esi
	{ ctx.ecx = (uint32_t)(ctx.esi); }
	// 007948A2 call 0x0079468A
	X86_PUSH32(0x7948A7u); sub_0079468A(ctx, base);
	// 007948A7 test al, al
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.eax)), b = (uint8_t)(((uint8_t)ctx.eax)); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 007948A9 jz 0x007948AF
	if (((uint8_t)(ca & cb)) == 0) { goto loc_007948AF; }
	// 007948AB mov byte ptr [ebp+0x0F], 0x01
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFu); X86_MEM8(ea) = (uint8_t)(0x1u); }
loc_007948AF:
	// 007948AF mov edx, [ebp-0x08]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF8u); ctx.edx = (uint32_t)(X86_MEM32(ea)); }
	// 007948B2 mov ecx, esi
	{ ctx.ecx = (uint32_t)(ctx.esi); }
	// 007948B4 call 0x00794711
	X86_PUSH32(0x7948B9u); sub_00794711(ctx, base);
	// 007948B9 test al, al
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.eax)), b = (uint8_t)(((uint8_t)ctx.eax)); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 007948BB jz 0x007948C1
	if (((uint8_t)(ca & cb)) == 0) { goto loc_007948C1; }
	// 007948BD mov byte ptr [ebp+0x0F], 0x01
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFu); X86_MEM8(ea) = (uint8_t)(0x1u); }
loc_007948C1:
	// 007948C1 cmp byte ptr [ebp+0x0F], 0x00
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFu); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(0x0u); uint8_t r = (uint8_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 007948C5 jz 0x007948D1
	if ((uint8_t)ca == (uint8_t)cb) { goto loc_007948D1; }
	// 007948C7 mov eax, [esi]
	{ uint32_t ea = (uint32_t)(ctx.esi); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 007948C9 mov [eax+0x0C], edi
	{ uint32_t ea = (uint32_t)(ctx.eax + 0xCu); X86_MEM32(ea) = (uint32_t)(ctx.edi); }
	// 007948CC mov eax, [esi]
	{ uint32_t ea = (uint32_t)(ctx.esi); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 007948CE mov [eax+0x10], edi
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x10u); X86_MEM32(ea) = (uint32_t)(ctx.edi); }
loc_007948D1:
	// 007948D1 test byte ptr [ebp-0x04], 0x40
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFCu); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(0x40u); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 007948D5 jz 0x007948E9
	if (((uint8_t)(ca & cb)) == 0) { goto loc_007948E9; }
	// 007948D7 mov ecx, esi
	{ ctx.ecx = (uint32_t)(ctx.esi); }
	// 007948D9 call 0x00793B6B
	X86_PUSH32(0x7948DEu); sub_00793B6B(ctx, base);
	// 007948DE and dword ptr [ebp-0x04], 0xFFFFFFBF
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFCu); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(0xFFFFFFBFu); uint32_t r = (uint32_t)(a & b); X86_MEM32(ea) = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007948E2 mov dword ptr [ebx+0x0C], 0x40
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0xCu); X86_MEM32(ea) = (uint32_t)(0x40u); }
loc_007948E9:
	// 007948E9 mov eax, [ebp-0x04]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFCu); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 007948EC test eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax), b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007948EE jz 0x007948F3
	if (((uint32_t)(ca & cb)) == 0) { goto loc_007948F3; }
	// 007948F0 mov [ebx+0x0C], eax
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0xCu); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
loc_007948F3:
	// 007948F3 pop edi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.edi = (uint32_t)(v); }
	// 007948F4 pop esi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.esi = (uint32_t)(v); }
	// 007948F5 mov dword ptr [ebx+0x10], 0x80000000
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x10u); X86_MEM32(ea) = (uint32_t)(0x80000000u); }
	// 007948FC pop ebx
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.ebx = (uint32_t)(v); }
	// 007948FD leave
	ctx.esp = ctx.ebp; ctx.ebp = X86_MEM32(ctx.esp); ctx.esp += 4;
	// 007948FE ret 0x10
	ctx.esp += 20; return;
}
X86_WEAK_FUNC(sub_007947EB, __imp__sub_007947EB)

X86_FUNC(__imp__sub_00794901) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00794901 mov eax, [0x0092B288]
	{ uint32_t ea = (uint32_t)(0x92B288u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00794906 test eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax), b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794908 jz 0x00794912
	if (((uint32_t)(ca & cb)) == 0) { goto loc_00794912; }
	// 0079490A mov ecx, [eax]
	{ uint32_t ea = (uint32_t)(ctx.eax); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 0079490C mov [0x0092B288], ecx
	{ uint32_t ea = (uint32_t)(0x92B288u); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
loc_00794912:
	// 00794912 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00794901, __imp__sub_00794901)

X86_FUNC(__imp__sub_00794913) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00794913 mov eax, [esp+0x04]
	{ uint32_t ea = (uint32_t)(ctx.esp + 0x4u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00794917 mov ecx, [0x0092B288]
	{ uint32_t ea = (uint32_t)(0x92B288u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 0079491D mov [eax], ecx
	{ uint32_t ea = (uint32_t)(ctx.eax); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 0079491F mov [0x0092B288], eax
	{ uint32_t ea = (uint32_t)(0x92B288u); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 00794924 ret 0x04
	ctx.esp += 8; return;
}
X86_WEAK_FUNC(sub_00794913, __imp__sub_00794913)

X86_FUNC(__imp__sub_00794927) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00794927 mov eax, [0x0092B28C]
	{ uint32_t ea = (uint32_t)(0x92B28Cu); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 0079492C ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00794927, __imp__sub_00794927)

X86_FUNC(__imp__sub_0079492D) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 0079492D push ebp
	{ uint32_t v = (uint32_t)(ctx.ebp); X86_PUSH32(v); }
	// 0079492E mov ebp, esp
	{ ctx.ebp = (uint32_t)(ctx.esp); }
	// 00794930 sub esp, 0x14
	{ uint32_t a = (uint32_t)(ctx.esp); uint32_t b = (uint32_t)(0x14u); uint32_t r = (uint32_t)(a - b); ctx.esp = (uint32_t)(r); cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794933 mov eax, [0x0092B28C]
	{ uint32_t ea = (uint32_t)(0x92B28Cu); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00794938 push ebx
	{ uint32_t v = (uint32_t)(ctx.ebx); X86_PUSH32(v); }
	// 00794939 push edi
	{ uint32_t v = (uint32_t)(ctx.edi); X86_PUSH32(v); }
	// 0079493A mov ebx, edx
	{ ctx.ebx = (uint32_t)(ctx.edx); }
	// 0079493C mov [ebp-0x14], ecx
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFECu); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 0079493F mov [ebp-0x08], eax
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF8u); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 00794942 call [0x0092CBA4]
	X86_PUSH32(0x794948u); x86_kernel(ctx, base, 129);
	// 00794948 mov [ebp-0x02], al
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFEu); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.eax)); }
	// 0079494B call 0x00794901
	X86_PUSH32(0x794950u); sub_00794901(ctx, base);
	// 00794950 mov edi, eax
	{ ctx.edi = (uint32_t)(ctx.eax); }
	// 00794952 test edi, edi
	{ uint32_t a = (uint32_t)(ctx.edi), b = (uint32_t)(ctx.edi); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794954 mov [ebp-0x0C], edi
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF4u); X86_MEM32(ea) = (uint32_t)(ctx.edi); }
	// 00794957 jnz 0x00794963
	if (((uint32_t)(ca & cb)) != 0) { goto loc_00794963; }
	// 00794959 mov edi, 0x80000100
	{ ctx.edi = (uint32_t)(0x80000100u); }
	// 0079495E jmp 0x00794AC8
	goto loc_00794AC8;
loc_00794963:
	// 00794963 push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 00794964 mov esi, [ebp-0x08]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF8u); ctx.esi = (uint32_t)(X86_MEM32(ea)); }
	// 00794967 shl esi, 0x06
	{ uint32_t a = (uint32_t)(ctx.esi); uint32_t c = (uint32_t)(0x6u) & 31; if (c) { uint32_t r = (uint32_t)((uint32_t)a << c); cf = c <= 32 ? ((uint32_t)a >> (32 - c)) & 1 : 0; of = ((uint32_t)(r >> 31) & 1) ^ cf; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); ctx.esi = (uint32_t)(r); } }
	// 0079496A xor eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a ^ b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 0079496C lea ecx, [esi+0x30]
	ctx.ecx = (uint32_t)((uint32_t)(ctx.esi + 0x30u));
	// 0079496F mov edx, ecx
	{ ctx.edx = (uint32_t)(ctx.ecx); }
	// 00794971 shr ecx, 0x02
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t c = (uint32_t)(0x2u) & 31; if (c) { uint32_t r = (uint32_t)((uint32_t)a >> c); cf = c <= 32 ? ((uint32_t)a >> (c - 1)) & 1 : 0; of = (uint32_t)(a >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); ctx.ecx = (uint32_t)(r); } }
	// 00794974 rep stosd
	{ x86_rep_stos(ctx, base, 4); }
	// 00794976 mov ecx, edx
	{ ctx.ecx = (uint32_t)(ctx.edx); }
	// 00794978 and ecx, 0x03
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(0x3u); uint32_t r = (uint32_t)(a & b); ctx.ecx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 0079497B rep stosb
	{ x86_rep_stos(ctx, base, 1); }
	// 0079497D mov eax, [ebp-0x0C]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF4u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00794980 add esi, eax
	{ uint32_t a = (uint32_t)(ctx.esi); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a + b); ctx.esi = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794982 mov [esi+0x2C], eax
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x2Cu); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 00794985 mov eax, esi
	{ ctx.eax = (uint32_t)(ctx.esi); }
	// 00794987 sub eax, [0x0092B260]
	{ uint32_t ea = (uint32_t)(0x92B260u); uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(X86_MEM32(ea)); uint32_t r = (uint32_t)(a - b); ctx.eax = (uint32_t)(r); cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 0079498D mov byte ptr [esi+0x11], 0x01
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x11u); X86_MEM8(ea) = (uint8_t)(0x1u); }
	// 00794991 mov [esi+0x14], eax
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x14u); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 00794994 xor eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a ^ b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794996 mov byte ptr [esi+0x13], 0x01
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x13u); X86_MEM8(ea) = (uint8_t)(0x1u); }
	// 0079499A mov ax, [ebx+0x16]
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x16u); ctx.eax = (ctx.eax & 0xFFFF0000u) | (uint16_t)(X86_MEM16(ea)); }
	// 0079499E push 0x00
	{ uint32_t v = (uint32_t)(0x0u); X86_PUSH32(v); }
	// 007949A0 push 0x01
	{ uint32_t v = (uint32_t)(0x1u); X86_PUSH32(v); }
	// 007949A2 push eax
	{ uint32_t v = (uint32_t)(ctx.eax); X86_PUSH32(v); }
	// 007949A3 call 0x0078EFE6
	X86_PUSH32(0x7949A8u); sub_0078EFE6(ctx, base);
	// 007949A8 mov edx, [ebp-0x08]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF8u); ctx.edx = (uint32_t)(X86_MEM32(ea)); }
	// 007949AB mov [esi+0x22], ax
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x22u); X86_MEM16(ea) = (uint16_t)(((uint16_t)ctx.eax)); }
	// 007949AF mov [esi+0x24], dl
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x24u); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.edx)); }
	// 007949B2 mov al, [ebx+0x18]
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x18u); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 007949B5 and al, 0x01
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.eax)); uint8_t b = (uint8_t)(0x1u); uint8_t r = (uint8_t)(a & b); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 007949B7 mov [esi+0x10], al
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x10u); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.eax)); }
	// 007949BA xor eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a ^ b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007949BC mov al, [ebx+0x14]
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x14u); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 007949BF push 0x00
	{ uint32_t v = (uint32_t)(0x0u); X86_PUSH32(v); }
	// 007949C1 xor eax, [esi]
	{ uint32_t ea = (uint32_t)(ctx.esi); uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(X86_MEM32(ea)); uint32_t r = (uint32_t)(a ^ b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007949C3 and eax, 0x7F
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(0x7Fu); uint32_t r = (uint32_t)(a & b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007949C6 xor [esi], eax
	{ uint32_t ea = (uint32_t)(ctx.esi); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a ^ b); X86_MEM32(ea) = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007949C8 movzx eax, byte ptr [ebx+0x15]
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x15u); ctx.eax = (uint32_t)((uint8_t)(X86_MEM8(ea))); }
	// 007949CC mov ecx, [esi]
	{ uint32_t ea = (uint32_t)(ctx.esi); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 007949CE shl eax, 0x07
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t c = (uint32_t)(0x7u) & 31; if (c) { uint32_t r = (uint32_t)((uint32_t)a << c); cf = c <= 32 ? ((uint32_t)a >> (32 - c)) & 1 : 0; of = ((uint32_t)(r >> 31) & 1) ^ cf; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); ctx.eax = (uint32_t)(r); } }
	// 007949D1 xor eax, ecx
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(ctx.ecx); uint32_t r = (uint32_t)(a ^ b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007949D3 and eax, 0x780
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(0x780u); uint32_t r = (uint32_t)(a & b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007949D8 xor eax, ecx
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(ctx.ecx); uint32_t r = (uint32_t)(a ^ b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007949DA mov [esi], eax
	{ uint32_t ea = (uint32_t)(ctx.esi); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 007949DC test byte ptr [ebx+0x15], 0x80
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x15u); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(0xFFFFFF80u); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 007949E0 pop ecx
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.ecx = (uint32_t)(v); }
	// 007949E1 setnz cl
	{ ctx.ecx = (ctx.ecx & 0xFFFFFF00u) | (uint8_t)((((uint8_t)(ca & cb)) != 0) ? 1u : 0u); }
	// 007949E4 and eax, 0xFFFFC7FF
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(0xFFFFC7FFu); uint32_t r = (uint32_t)(a & b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007949E9 inc ecx
	{ uint32_t a = (uint32_t)(ctx.ecx);  uint32_t r = (uint32_t)(a + 1); ctx.ecx = (uint32_t)(r); of = r == (uint32_t)(1u << 31); zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007949EA and ecx, 0x03
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(0x3u); uint32_t r = (uint32_t)(a & b); ctx.ecx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007949ED or ecx, 0x18
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(0x18u); uint32_t r = (uint32_t)(a | b); ctx.ecx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007949F0 shl ecx, 0x0B
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t c = (uint32_t)(0xBu) & 31; if (c) { uint32_t r = (uint32_t)((uint32_t)a << c); cf = c <= 32 ? ((uint32_t)a >> (32 - c)) & 1 : 0; of = ((uint32_t)(r >> 31) & 1) ^ cf; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); ctx.ecx = (uint32_t)(r); } }
	// 007949F3 or ecx, eax
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a | b); ctx.ecx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007949F5 mov [esi], ecx
	{ uint32_t ea = (uint32_t)(ctx.esi); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 007949F7 movzx eax, word ptr [ebx+0x16]
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x16u); ctx.eax = (uint32_t)((uint16_t)(X86_MEM16(ea))); }
	// 007949FB shl eax, 0x10
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t c = (uint32_t)(0x10u) & 31; if (c) { uint32_t r = (uint32_t)((uint32_t)a << c); cf = c <= 32 ? ((uint32_t)a >> (32 - c)) & 1 : 0; of = ((uint32_t)(r >> 31) & 1) ^ cf; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); ctx.eax = (uint32_t)(r); } }
	// 007949FE xor eax, ecx
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(ctx.ecx); uint32_t r = (uint32_t)(a ^ b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794A00 and eax, 0x7FF0000
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(0x7FF0000u); uint32_t r = (uint32_t)(a & b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794A05 xor eax, ecx
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(ctx.ecx); uint32_t r = (uint32_t)(a ^ b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794A07 mov ecx, [esi+0x08]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x8u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00794A0A mov [esi], eax
	{ uint32_t ea = (uint32_t)(ctx.esi); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 00794A0C mov eax, [esi+0x2C]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x2Cu); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00794A0F sub eax, [0x0092B260]
	{ uint32_t ea = (uint32_t)(0x92B260u); uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(X86_MEM32(ea)); uint32_t r = (uint32_t)(a - b); ctx.eax = (uint32_t)(r); cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794A15 xor ecx, eax
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a ^ b); ctx.ecx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794A17 and ecx, 0x0F
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(0xFu); uint32_t r = (uint32_t)(a & b); ctx.ecx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794A1A xor ecx, eax
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a ^ b); ctx.ecx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794A1C mov [esi+0x08], ecx
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x8u); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 00794A1F xor cl, cl
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.ecx)); uint8_t b = (uint8_t)(((uint8_t)ctx.ecx)); uint8_t r = (uint8_t)(a ^ b); ctx.ecx = (ctx.ecx & 0xFFFFFF00u) | (uint8_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00794A21 test edx, edx
	{ uint32_t a = (uint32_t)(ctx.edx), b = (uint32_t)(ctx.edx); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794A23 mov [esi+0x04], eax
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x4u); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 00794A26 mov [ebp-0x01], cl
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFFu); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.ecx)); }
	// 00794A29 jbe 0x00794A88
	if (((uint32_t)(ca & cb)) == 0) { goto loc_00794A88; }
	// 00794A2B xor eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a ^ b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
loc_00794A2D:
	// 00794A2D mov edx, [esi+0x2C]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x2Cu); ctx.edx = (uint32_t)(X86_MEM32(ea)); }
	// 00794A30 shl eax, 0x06
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t c = (uint32_t)(0x6u) & 31; if (c) { uint32_t r = (uint32_t)((uint32_t)a << c); cf = c <= 32 ? ((uint32_t)a >> (32 - c)) & 1 : 0; of = ((uint32_t)(r >> 31) & 1) ^ cf; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); ctx.eax = (uint32_t)(r); } }
	// 00794A33 lea edi, [eax+edx*1]
	ctx.edi = (uint32_t)((uint32_t)(ctx.eax + ctx.edx));
	// 00794A36 mov [ebp-0x10], edi
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF0u); X86_MEM32(ea) = (uint32_t)(ctx.edi); }
	// 00794A39 sub edi, [0x0092B260]
	{ uint32_t ea = (uint32_t)(0x92B260u); uint32_t a = (uint32_t)(ctx.edi); uint32_t b = (uint32_t)(X86_MEM32(ea)); uint32_t r = (uint32_t)(a - b); ctx.edi = (uint32_t)(r); cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794A3F mov edx, [ebp-0x10]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF0u); ctx.edx = (uint32_t)(X86_MEM32(ea)); }
	// 00794A42 add edi, 0x40
	{ uint32_t a = (uint32_t)(ctx.edi); uint32_t b = (uint32_t)(0x40u); uint32_t r = (uint32_t)(a + b); ctx.edi = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794A45 dec cl
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.ecx));  uint8_t r = (uint8_t)(a - 1); ctx.ecx = (ctx.ecx & 0xFFFFFF00u) | (uint8_t)(r); of = a == (uint8_t)(1u << 7); zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00794A47 mov [edx+0x2D], cl
	{ uint32_t ea = (uint32_t)(ctx.edx + 0x2Du); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.ecx)); }
	// 00794A4A mov edx, [esi+0x2C]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x2Cu); ctx.edx = (uint32_t)(X86_MEM32(ea)); }
	// 00794A4D mov cl, [ebp-0x01]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFFu); ctx.ecx = (ctx.ecx & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 00794A50 mov [eax+edx*1+0x2C], cl
	{ uint32_t ea = (uint32_t)(ctx.eax + ctx.edx + 0x2Cu); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.ecx)); }
	// 00794A54 mov edx, [esi+0x2C]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x2Cu); ctx.edx = (uint32_t)(X86_MEM32(ea)); }
	// 00794A57 mov [eax+edx*1+0x20], esi
	{ uint32_t ea = (uint32_t)(ctx.eax + ctx.edx + 0x20u); X86_MEM32(ea) = (uint32_t)(ctx.esi); }
	// 00794A5B mov edx, [esi+0x2C]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x2Cu); ctx.edx = (uint32_t)(X86_MEM32(ea)); }
	// 00794A5E and dword ptr [eax+edx*1+0x28], 0x00
	{ uint32_t ea = (uint32_t)(ctx.eax + ctx.edx + 0x28u); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(0x0u); uint32_t r = (uint32_t)(a & b); X86_MEM32(ea) = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794A63 mov edx, [esi+0x2C]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x2Cu); ctx.edx = (uint32_t)(X86_MEM32(ea)); }
	// 00794A66 and dword ptr [eax+edx*1+0x24], 0x00
	{ uint32_t ea = (uint32_t)(ctx.eax + ctx.edx + 0x24u); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(0x0u); uint32_t r = (uint32_t)(a & b); X86_MEM32(ea) = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794A6B mov edx, [esi+0x2C]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x2Cu); ctx.edx = (uint32_t)(X86_MEM32(ea)); }
	// 00794A6E add edx, eax
	{ uint32_t a = (uint32_t)(ctx.edx); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a + b); ctx.edx = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794A70 or byte ptr [edx+0x02], 0x01
	{ uint32_t ea = (uint32_t)(ctx.edx + 0x2u); uint8_t a = (uint8_t)(X86_MEM8(ea)); uint8_t b = (uint8_t)(0x1u); uint8_t r = (uint8_t)(a | b); X86_MEM8(ea) = (uint8_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00794A74 mov edx, [esi+0x2C]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x2Cu); ctx.edx = (uint32_t)(X86_MEM32(ea)); }
	// 00794A77 inc cl
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.ecx));  uint8_t r = (uint8_t)(a + 1); ctx.ecx = (ctx.ecx & 0xFFFFFF00u) | (uint8_t)(r); of = r == (uint8_t)(1u << 7); zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00794A79 mov [eax+edx*1+0x08], edi
	{ uint32_t ea = (uint32_t)(ctx.eax + ctx.edx + 0x8u); X86_MEM32(ea) = (uint32_t)(ctx.edi); }
	// 00794A7D movzx eax, cl
	{ ctx.eax = (uint32_t)((uint8_t)(((uint8_t)ctx.ecx))); }
	// 00794A80 cmp eax, [ebp-0x08]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF8u); uint32_t a = (uint32_t)(ctx.eax), b = (uint32_t)(X86_MEM32(ea)); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794A83 mov [ebp-0x01], cl
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFFu); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.ecx)); }
	// 00794A86 jb 0x00794A2D
	if ((uint32_t)ca < (uint32_t)cb) { X86_BARRIER(); goto loc_00794A2D; }
loc_00794A88:
	// 00794A88 mov edx, [esi+0x2C]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x2Cu); ctx.edx = (uint32_t)(X86_MEM32(ea)); }
	// 00794A8B movzx eax, cl
	{ ctx.eax = (uint32_t)((uint8_t)(((uint8_t)ctx.ecx))); }
	// 00794A8E shl eax, 0x06
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t c = (uint32_t)(0x6u) & 31; if (c) { uint32_t r = (uint32_t)((uint32_t)a << c); cf = c <= 32 ? ((uint32_t)a >> (32 - c)) & 1 : 0; of = ((uint32_t)(r >> 31) & 1) ^ cf; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); ctx.eax = (uint32_t)(r); } }
	// 00794A91 and dword ptr [eax+edx*1-0x38], 0x00
	{ uint32_t ea = (uint32_t)(ctx.eax + ctx.edx + 0xFFFFFFC8u); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(0x0u); uint32_t r = (uint32_t)(a & b); X86_MEM32(ea) = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794A96 mov eax, [esi+0x2C]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x2Cu); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00794A99 dec cl
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.ecx));  uint8_t r = (uint8_t)(a - 1); ctx.ecx = (ctx.ecx & 0xFFFFFF00u) | (uint8_t)(r); of = a == (uint8_t)(1u << 7); zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00794A9B mov [eax+0x2D], cl
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x2Du); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.ecx)); }
	// 00794A9E mov ecx, [ebp-0x14]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFECu); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00794AA1 mov edx, esi
	{ ctx.edx = (uint32_t)(ctx.esi); }
	// 00794AA3 call 0x00793D61
	X86_PUSH32(0x794AA8u); sub_00793D61(ctx, base);
	// 00794AA8 mov edi, eax
	{ ctx.edi = (uint32_t)(ctx.eax); }
	// 00794AAA test edi, edi
	{ uint32_t a = (uint32_t)(ctx.edi), b = (uint32_t)(ctx.edi); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794AAC jl 0x00794AB3
	if (((int32_t)(ca & cb)) < 0) { goto loc_00794AB3; }
	// 00794AAE mov [ebx+0x10], esi
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x10u); X86_MEM32(ea) = (uint32_t)(ctx.esi); }
	// 00794AB1 jmp 0x00794AC7
	goto loc_00794AC7;
loc_00794AB3:
	// 00794AB3 and dword ptr [ebx+0x10], 0x00
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x10u); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(0x0u); uint32_t r = (uint32_t)(a & b); X86_MEM32(ea) = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794AB7 mov ecx, [0x0092B288]
	{ uint32_t ea = (uint32_t)(0x92B288u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00794ABD mov eax, [ebp-0x0C]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF4u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00794AC0 mov [eax], ecx
	{ uint32_t ea = (uint32_t)(ctx.eax); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 00794AC2 mov [0x0092B288], eax
	{ uint32_t ea = (uint32_t)(0x92B288u); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
loc_00794AC7:
	// 00794AC7 pop esi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.esi = (uint32_t)(v); }
loc_00794AC8:
	// 00794AC8 mov cl, [ebp-0x02]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFEu); ctx.ecx = (ctx.ecx & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 00794ACB mov [ebx+0x04], edi
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x4u); X86_MEM32(ea) = (uint32_t)(ctx.edi); }
	// 00794ACE call [0x0092CB9C]
	X86_PUSH32(0x794AD4u); x86_kernel(ctx, base, 161);
	// 00794AD4 mov eax, edi
	{ ctx.eax = (uint32_t)(ctx.edi); }
	// 00794AD6 pop edi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.edi = (uint32_t)(v); }
	// 00794AD7 pop ebx
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.ebx = (uint32_t)(v); }
	// 00794AD8 leave
	ctx.esp = ctx.ebp; ctx.ebp = X86_MEM32(ctx.esp); ctx.esp += 4;
	// 00794AD9 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_0079492D, __imp__sub_0079492D)

X86_FUNC(__imp__sub_00794ADA) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00794ADA push ebx
	{ uint32_t v = (uint32_t)(ctx.ebx); X86_PUSH32(v); }
	// 00794ADB push ebp
	{ uint32_t v = (uint32_t)(ctx.ebp); X86_PUSH32(v); }
	// 00794ADC push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 00794ADD mov esi, edx
	{ ctx.esi = (uint32_t)(ctx.edx); }
	// 00794ADF mov ebp, [esi+0x10]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x10u); ctx.ebp = (uint32_t)(X86_MEM32(ea)); }
	// 00794AE2 push edi
	{ uint32_t v = (uint32_t)(ctx.edi); X86_PUSH32(v); }
	// 00794AE3 mov edi, ecx
	{ ctx.edi = (uint32_t)(ctx.ecx); }
	// 00794AE5 call [0x0092CBA4]
	X86_PUSH32(0x794AEBu); x86_kernel(ctx, base, 129);
	// 00794AEB mov edx, ebp
	{ ctx.edx = (uint32_t)(ctx.ebp); }
	// 00794AED mov ecx, edi
	{ ctx.ecx = (uint32_t)(ctx.edi); }
	// 00794AEF mov bl, al
	{ ctx.ebx = (ctx.ebx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ctx.eax)); }
	// 00794AF1 call 0x00793F3D
	X86_PUSH32(0x794AF6u); sub_00793F3D(ctx, base);
	// 00794AF6 mov edx, ebp
	{ ctx.edx = (uint32_t)(ctx.ebp); }
	// 00794AF8 mov ecx, edi
	{ ctx.ecx = (uint32_t)(ctx.edi); }
	// 00794AFA call 0x00792A57
	X86_PUSH32(0x794AFFu); sub_00792A57(ctx, base);
	// 00794AFF lea eax, [edi+0x434]
	ctx.eax = (uint32_t)((uint32_t)(ctx.edi + 0x434u));
	// 00794B05 mov ecx, [eax]
	{ uint32_t ea = (uint32_t)(ctx.eax); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00794B07 mov [esi+0x14], ecx
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x14u); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 00794B0A mov cl, bl
	{ ctx.ecx = (ctx.ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ctx.ebx)); }
	// 00794B0C mov [eax], esi
	{ uint32_t ea = (uint32_t)(ctx.eax); X86_MEM32(ea) = (uint32_t)(ctx.esi); }
	// 00794B0E call [0x0092CB9C]
	X86_PUSH32(0x794B14u); x86_kernel(ctx, base, 161);
	// 00794B14 pop edi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.edi = (uint32_t)(v); }
	// 00794B15 pop esi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.esi = (uint32_t)(v); }
	// 00794B16 pop ebp
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.ebp = (uint32_t)(v); }
	// 00794B17 mov eax, 0x40000000
	{ ctx.eax = (uint32_t)(0x40000000u); }
	// 00794B1C pop ebx
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.ebx = (uint32_t)(v); }
	// 00794B1D ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00794ADA, __imp__sub_00794ADA)

X86_FUNC(__imp__sub_00794B1E) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00794B1E push ebx
	{ uint32_t v = (uint32_t)(ctx.ebx); X86_PUSH32(v); }
	// 00794B1F push ebp
	{ uint32_t v = (uint32_t)(ctx.ebp); X86_PUSH32(v); }
	// 00794B20 mov ebp, edx
	{ ctx.ebp = (uint32_t)(ctx.edx); }
	// 00794B22 push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 00794B23 mov esi, [ebp+0x10]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0x10u); ctx.esi = (uint32_t)(X86_MEM32(ea)); }
	// 00794B26 mov al, [esi+0x25]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x25u); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 00794B29 movzx ebx, byte ptr [esi+0x26]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x26u); ctx.ebx = (uint32_t)((uint8_t)(X86_MEM8(ea))); }
	// 00794B2D movzx ecx, al
	{ ctx.ecx = (uint32_t)((uint8_t)(((uint8_t)ctx.eax))); }
	// 00794B30 sub ebx, ecx
	{ uint32_t a = (uint32_t)(ctx.ebx); uint32_t b = (uint32_t)(ctx.ecx); uint32_t r = (uint32_t)(a - b); ctx.ebx = (uint32_t)(r); cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794B32 movzx ecx, byte ptr [esi+0x24]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x24u); ctx.ecx = (uint32_t)((uint8_t)(X86_MEM8(ea))); }
	// 00794B36 add ebx, ecx
	{ uint32_t a = (uint32_t)(ctx.ebx); uint32_t b = (uint32_t)(ctx.ecx); uint32_t r = (uint32_t)(a + b); ctx.ebx = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794B38 test al, al
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.eax)), b = (uint8_t)(((uint8_t)ctx.eax)); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00794B3A jz 0x00794B80
	if (((uint8_t)(ca & cb)) == 0) { goto loc_00794B80; }
	// 00794B3C push edi
	{ uint32_t v = (uint32_t)(ctx.edi); X86_PUSH32(v); }
loc_00794B3D:
	// 00794B3D movzx ecx, byte ptr [esi+0x24]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x24u); ctx.ecx = (uint32_t)((uint8_t)(X86_MEM8(ea))); }
	// 00794B41 mov eax, ebx
	{ ctx.eax = (uint32_t)(ctx.ebx); }
	// 00794B43 xor edx, edx
	{ uint32_t a = (uint32_t)(ctx.edx); uint32_t b = (uint32_t)(ctx.edx); uint32_t r = (uint32_t)(a ^ b); ctx.edx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794B45 div ecx
	{ uint64_t n = ((uint64_t)ctx.edx << 32) | ctx.eax; uint32_t d = (uint32_t)ctx.ecx; if (!d) x86_trap(ctx, 0x794B45, "divide error"); uint64_t q = n / d; if (q > 0xFFFFFFFFull) x86_trap(ctx, 0x794B45, "divide error"); ctx.eax = (uint32_t)q; ctx.edx = (uint32_t)(n % d); }
	// 00794B47 dec [esi+0x25]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x25u); uint8_t a = (uint8_t)(X86_MEM8(ea));  uint8_t r = (uint8_t)(a - 1); X86_MEM8(ea) = (uint8_t)(r); of = a == (uint8_t)(1u << 7); zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00794B4A push 0x01
	{ uint32_t v = (uint32_t)(0x1u); X86_PUSH32(v); }
	// 00794B4C mov ebx, edx
	{ ctx.ebx = (uint32_t)(ctx.edx); }
	// 00794B4E mov edi, ebx
	{ ctx.edi = (uint32_t)(ctx.ebx); }
	// 00794B50 shl edi, 0x06
	{ uint32_t a = (uint32_t)(ctx.edi); uint32_t c = (uint32_t)(0x6u) & 31; if (c) { uint32_t r = (uint32_t)((uint32_t)a << c); cf = c <= 32 ? ((uint32_t)a >> (32 - c)) & 1 : 0; of = ((uint32_t)(r >> 31) & 1) ^ cf; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); ctx.edi = (uint32_t)(r); } }
	// 00794B53 add edi, [esi+0x2C]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x2Cu); uint32_t a = (uint32_t)(ctx.edi); uint32_t b = (uint32_t)(X86_MEM32(ea)); uint32_t r = (uint32_t)(a + b); ctx.edi = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794B56 inc ebx
	{ uint32_t a = (uint32_t)(ctx.ebx);  uint32_t r = (uint32_t)(a + 1); ctx.ebx = (uint32_t)(r); of = r == (uint32_t)(1u << 31); zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794B57 push [edi+0x04]
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x4u); uint32_t v = (uint32_t)(X86_MEM32(ea)); X86_PUSH32(v); }
	// 00794B5A call [0x0092CCD4]
	X86_PUSH32(0x794B60u); x86_kernel(ctx, base, 176);
	// 00794B60 mov eax, [edi+0x0C]
	{ uint32_t ea = (uint32_t)(ctx.edi + 0xCu); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00794B63 mov ecx, [edi+0x04]
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x4u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00794B66 xor ecx, eax
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a ^ b); ctx.ecx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794B68 test ecx, 0xFFFFF000
	{ uint32_t a = (uint32_t)(ctx.ecx), b = (uint32_t)(0xFFFFF000u); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794B6E jz 0x00794B79
	if (((uint32_t)(ca & cb)) == 0) { goto loc_00794B79; }
	// 00794B70 push 0x01
	{ uint32_t v = (uint32_t)(0x1u); X86_PUSH32(v); }
	// 00794B72 push eax
	{ uint32_t v = (uint32_t)(ctx.eax); X86_PUSH32(v); }
	// 00794B73 call [0x0092CCD4]
	X86_PUSH32(0x794B79u); x86_kernel(ctx, base, 176);
loc_00794B79:
	// 00794B79 cmp byte ptr [esi+0x25], 0x00
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x25u); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(0x0u); uint8_t r = (uint8_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00794B7D jnz 0x00794B3D
	if ((uint8_t)ca != (uint8_t)cb) { X86_BARRIER(); goto loc_00794B3D; }
	// 00794B7F pop edi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.edi = (uint32_t)(v); }
loc_00794B80:
	// 00794B80 movzx eax, byte ptr [esi+0x24]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x24u); ctx.eax = (uint32_t)((uint8_t)(X86_MEM8(ea))); }
	// 00794B84 dec [esi+0x25]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x25u); uint8_t a = (uint8_t)(X86_MEM8(ea));  uint8_t r = (uint8_t)(a - 1); X86_MEM8(ea) = (uint8_t)(r); of = a == (uint8_t)(1u << 7); zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00794B87 shl eax, 0x06
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t c = (uint32_t)(0x6u) & 31; if (c) { uint32_t r = (uint32_t)((uint32_t)a << c); cf = c <= 32 ? ((uint32_t)a >> (32 - c)) & 1 : 0; of = ((uint32_t)(r >> 31) & 1) ^ cf; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); ctx.eax = (uint32_t)(r); } }
	// 00794B8A sub esi, eax
	{ uint32_t a = (uint32_t)(ctx.esi); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a - b); ctx.esi = (uint32_t)(r); cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794B8C mov eax, [0x0092B288]
	{ uint32_t ea = (uint32_t)(0x92B288u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00794B91 mov [esi], eax
	{ uint32_t ea = (uint32_t)(ctx.esi); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 00794B93 mov [0x0092B288], esi
	{ uint32_t ea = (uint32_t)(0x92B288u); X86_MEM32(ea) = (uint32_t)(ctx.esi); }
	// 00794B99 and dword ptr [ebp+0x04], 0x00
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0x4u); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(0x0u); uint32_t r = (uint32_t)(a & b); X86_MEM32(ea) = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794B9D push ebp
	{ uint32_t v = (uint32_t)(ctx.ebp); X86_PUSH32(v); }
	// 00794B9E call 0x0078EFD2
	X86_PUSH32(0x794BA3u); sub_0078EFD2(ctx, base);
	// 00794BA3 pop esi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.esi = (uint32_t)(v); }
	// 00794BA4 pop ebp
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.ebp = (uint32_t)(v); }
	// 00794BA5 pop ebx
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.ebx = (uint32_t)(v); }
	// 00794BA6 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00794B1E, __imp__sub_00794B1E)

X86_FUNC(__imp__sub_00794BA7) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00794BA7 push ebp
	{ uint32_t v = (uint32_t)(ctx.ebp); X86_PUSH32(v); }
	// 00794BA8 mov ebp, esp
	{ ctx.ebp = (uint32_t)(ctx.esp); }
	// 00794BAA sub esp, 0x24
	{ uint32_t a = (uint32_t)(ctx.esp); uint32_t b = (uint32_t)(0x24u); uint32_t r = (uint32_t)(a - b); ctx.esp = (uint32_t)(r); cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794BAD and dword ptr [ebp-0x14], 0x00
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFECu); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(0x0u); uint32_t r = (uint32_t)(a & b); X86_MEM32(ea) = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794BB1 push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 00794BB2 mov esi, edx
	{ ctx.esi = (uint32_t)(ctx.edx); }
	// 00794BB4 push edi
	{ uint32_t v = (uint32_t)(ctx.edi); X86_PUSH32(v); }
	// 00794BB5 mov edi, [esi+0x10]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x10u); ctx.edi = (uint32_t)(X86_MEM32(ea)); }
	// 00794BB8 mov [ebp-0x10], esi
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF0u); X86_MEM32(ea) = (uint32_t)(ctx.esi); }
	// 00794BBB mov [ebp-0x24], ecx
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFDCu); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 00794BBE mov [ebp-0x20], edi
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFE0u); X86_MEM32(ea) = (uint32_t)(ctx.edi); }
	// 00794BC1 call [0x0092CBA4]
	X86_PUSH32(0x794BC7u); x86_kernel(ctx, base, 129);
	// 00794BC7 mov cl, [edi+0x24]
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x24u); ctx.ecx = (ctx.ecx & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 00794BCA cmp cl, [edi+0x25]
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x25u); uint8_t a = (uint8_t)(((uint8_t)ctx.ecx)), b = (uint8_t)(X86_MEM8(ea)); uint8_t r = (uint8_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00794BCD mov [ebp-0x01], al
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFFu); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.eax)); }
	// 00794BD0 jnz 0x00794BDE
	if ((uint8_t)ca != (uint8_t)cb) { goto loc_00794BDE; }
	// 00794BD2 mov dword ptr [ebp-0x14], 0xC0000D00
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFECu); X86_MEM32(ea) = (uint32_t)(0xC0000D00u); }
	// 00794BD9 jmp 0x00794CF3
	goto loc_00794CF3;
loc_00794BDE:
	// 00794BDE movzx eax, byte ptr [edi+0x26]
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x26u); ctx.eax = (uint32_t)((uint8_t)(X86_MEM8(ea))); }
	// 00794BE2 push ebx
	{ uint32_t v = (uint32_t)(ctx.ebx); X86_PUSH32(v); }
	// 00794BE3 mov ebx, eax
	{ ctx.ebx = (uint32_t)(ctx.eax); }
	// 00794BE5 shl ebx, 0x06
	{ uint32_t a = (uint32_t)(ctx.ebx); uint32_t c = (uint32_t)(0x6u) & 31; if (c) { uint32_t r = (uint32_t)((uint32_t)a << c); cf = c <= 32 ? ((uint32_t)a >> (32 - c)) & 1 : 0; of = ((uint32_t)(r >> 31) & 1) ^ cf; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); ctx.ebx = (uint32_t)(r); } }
	// 00794BE8 add ebx, [edi+0x2C]
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x2Cu); uint32_t a = (uint32_t)(ctx.ebx); uint32_t b = (uint32_t)(X86_MEM32(ea)); uint32_t r = (uint32_t)(a + b); ctx.ebx = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794BEB inc eax
	{ uint32_t a = (uint32_t)(ctx.eax);  uint32_t r = (uint32_t)(a + 1); ctx.eax = (uint32_t)(r); of = r == (uint32_t)(1u << 31); zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794BEC cdq
	ctx.edx = (uint32_t)((int32_t)ctx.eax >> 31);
	// 00794BED movzx ecx, cl
	{ ctx.ecx = (uint32_t)((uint8_t)(((uint8_t)ctx.ecx))); }
	// 00794BF0 idiv ecx
	{ int64_t n = (int64_t)(((uint64_t)ctx.edx << 32) | ctx.eax); int32_t d = (int32_t)ctx.ecx; if (!d) x86_trap(ctx, 0x794BF0, "divide error"); if (n == INT64_MIN && d == -1) x86_trap(ctx, 0x794BF0, "divide error"); int64_t q = n / d; if (q != (int32_t)q) x86_trap(ctx, 0x794BF0, "divide error"); ctx.eax = (uint32_t)q; ctx.edx = (uint32_t)(n % d); }
	// 00794BF2 mov esi, [esi+0x18]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x18u); ctx.esi = (uint32_t)(X86_MEM32(ea)); }
	// 00794BF5 and dword ptr [ebp-0x0C], 0x00
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF4u); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(0x0u); uint32_t r = (uint32_t)(a & b); X86_MEM32(ea) = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794BF9 mov [ebp-0x1C], esi
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFE4u); X86_MEM32(ea) = (uint32_t)(ctx.esi); }
	// 00794BFC mov [edi+0x26], dl
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x26u); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.edx)); }
	// 00794BFF mov eax, [esi+0x18]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x18u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00794C02 mov [ebx+0x24], eax
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x24u); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 00794C05 mov eax, [esi+0x1C]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x1Cu); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00794C08 mov [ebx+0x28], eax
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x28u); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 00794C0B mov eax, [ebp-0x10]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF0u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00794C0E mov [ebx+0x20], edi
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x20u); X86_MEM32(ea) = (uint32_t)(ctx.edi); }
	// 00794C11 movzx eax, byte ptr [eax+0x14]
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x14u); ctx.eax = (uint32_t)((uint8_t)(X86_MEM8(ea))); }
	// 00794C15 shl eax, 0x15
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t c = (uint32_t)(0x15u) & 31; if (c) { uint32_t r = (uint32_t)((uint32_t)a << c); cf = c <= 32 ? ((uint32_t)a >> (32 - c)) & 1 : 0; of = ((uint32_t)(r >> 31) & 1) ^ cf; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); ctx.eax = (uint32_t)(r); } }
	// 00794C18 xor eax, [ebx]
	{ uint32_t ea = (uint32_t)(ctx.ebx); uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(X86_MEM32(ea)); uint32_t r = (uint32_t)(a ^ b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794C1A and eax, 0xE00000
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(0xE00000u); uint32_t r = (uint32_t)(a & b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794C1F xor [ebx], eax
	{ uint32_t ea = (uint32_t)(ctx.ebx); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a ^ b); X86_MEM32(ea) = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794C21 mov ecx, [esi]
	{ uint32_t ea = (uint32_t)(ctx.esi); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00794C23 mov eax, [ebx]
	{ uint32_t ea = (uint32_t)(ctx.ebx); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00794C25 dec ecx
	{ uint32_t a = (uint32_t)(ctx.ecx);  uint32_t r = (uint32_t)(a - 1); ctx.ecx = (uint32_t)(r); of = a == (uint32_t)(1u << 31); zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794C26 shl ecx, 0x18
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t c = (uint32_t)(0x18u) & 31; if (c) { uint32_t r = (uint32_t)((uint32_t)a << c); cf = c <= 32 ? ((uint32_t)a >> (32 - c)) & 1 : 0; of = ((uint32_t)(r >> 31) & 1) ^ cf; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); ctx.ecx = (uint32_t)(r); } }
	// 00794C29 xor ecx, eax
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a ^ b); ctx.ecx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794C2B and ecx, 0x7000000
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(0x7000000u); uint32_t r = (uint32_t)(a & b); ctx.ecx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794C31 xor ecx, eax
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a ^ b); ctx.ecx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794C33 mov [ebx], ecx
	{ uint32_t ea = (uint32_t)(ctx.ebx); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 00794C35 mov eax, [esi+0x04]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x4u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00794C38 and eax, 0xFFF
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(0xFFFu); uint32_t r = (uint32_t)(a & b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794C3D cmp dword ptr [esi], 0x00
	{ uint32_t ea = (uint32_t)(ctx.esi); uint32_t a = (uint32_t)(X86_MEM32(ea)), b = (uint32_t)(0x0u); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794C40 mov [ebp-0x18], eax
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFE8u); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 00794C43 jbe 0x00794C70
	if ((uint32_t)ca <= (uint32_t)cb) { goto loc_00794C70; }
	// 00794C45 lea ecx, [esi+0x08]
	ctx.ecx = (uint32_t)((uint32_t)(ctx.esi + 0x8u));
	// 00794C48 mov [ebp-0x08], ecx
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF8u); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 00794C4B lea ecx, [ebx+0x10]
	ctx.ecx = (uint32_t)((uint32_t)(ctx.ebx + 0x10u));
loc_00794C4E:
	// 00794C4E mov edx, eax
	{ ctx.edx = (uint32_t)(ctx.eax); }
	// 00794C50 or dx, 0xE000
	{ uint16_t a = (uint16_t)(((uint16_t)ctx.edx)); uint16_t b = (uint16_t)(0xFFFFE000u); uint16_t r = (uint16_t)(a | b); ctx.edx = (ctx.edx & 0xFFFF0000u) | (uint16_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 15) & 1; pf = X86_PARITY(r); }
	// 00794C55 mov [ecx], dx
	{ uint32_t ea = (uint32_t)(ctx.ecx); X86_MEM16(ea) = (uint16_t)(((uint16_t)ctx.edx)); }
	// 00794C58 mov edx, [ebp-0x08]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF8u); ctx.edx = (uint32_t)(X86_MEM32(ea)); }
	// 00794C5B movzx edx, word ptr [edx]
	{ uint32_t ea = (uint32_t)(ctx.edx); ctx.edx = (uint32_t)((uint16_t)(X86_MEM16(ea))); }
	// 00794C5E add dword ptr [ebp-0x08], 0x02
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF8u); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(0x2u); uint32_t r = (uint32_t)(a + b); X86_MEM32(ea) = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794C62 add eax, edx
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(ctx.edx); uint32_t r = (uint32_t)(a + b); ctx.eax = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794C64 inc [ebp-0x0C]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF4u); uint32_t a = (uint32_t)(X86_MEM32(ea));  uint32_t r = (uint32_t)(a + 1); X86_MEM32(ea) = (uint32_t)(r); of = r == (uint32_t)(1u << 31); zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794C67 mov edx, [ebp-0x0C]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF4u); ctx.edx = (uint32_t)(X86_MEM32(ea)); }
	// 00794C6A inc ecx
	{ uint32_t a = (uint32_t)(ctx.ecx);  uint32_t r = (uint32_t)(a + 1); ctx.ecx = (uint32_t)(r); of = r == (uint32_t)(1u << 31); zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794C6B inc ecx
	{ uint32_t a = (uint32_t)(ctx.ecx);  uint32_t r = (uint32_t)(a + 1); ctx.ecx = (uint32_t)(r); of = r == (uint32_t)(1u << 31); zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794C6C cmp edx, [esi]
	{ uint32_t ea = (uint32_t)(ctx.esi); uint32_t a = (uint32_t)(ctx.edx), b = (uint32_t)(X86_MEM32(ea)); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794C6E jb 0x00794C4E
	if ((uint32_t)ca < (uint32_t)cb) { X86_BARRIER(); goto loc_00794C4E; }
loc_00794C70:
	// 00794C70 sub eax, [ebp-0x18]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFE8u); uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(X86_MEM32(ea)); uint32_t r = (uint32_t)(a - b); ctx.eax = (uint32_t)(r); cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794C73 push 0x00
	{ uint32_t v = (uint32_t)(0x0u); X86_PUSH32(v); }
	// 00794C75 push eax
	{ uint32_t v = (uint32_t)(ctx.eax); X86_PUSH32(v); }
	// 00794C76 push [esi+0x04]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x4u); uint32_t v = (uint32_t)(X86_MEM32(ea)); X86_PUSH32(v); }
	// 00794C79 mov [ebp-0x18], eax
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFE8u); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 00794C7C call [0x0092CCCC]
	X86_PUSH32(0x794C82u); x86_kernel(ctx, base, 175);
	// 00794C82 push [esi+0x04]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x4u); uint32_t v = (uint32_t)(X86_MEM32(ea)); X86_PUSH32(v); }
	// 00794C85 call [0x0092CCC8]
	X86_PUSH32(0x794C8Bu); x86_kernel(ctx, base, 173);
	// 00794C8B mov ecx, [ebp-0x18]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFE8u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00794C8E mov [ebx+0x04], eax
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x4u); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 00794C91 mov eax, [esi+0x04]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x4u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00794C94 lea eax, [eax+ecx*1-0x01]
	ctx.eax = (uint32_t)((uint32_t)(ctx.eax + ctx.ecx + 0xFFFFFFFFu));
	// 00794C98 push eax
	{ uint32_t v = (uint32_t)(ctx.eax); X86_PUSH32(v); }
	// 00794C99 call [0x0092CCC8]
	X86_PUSH32(0x794C9Fu); x86_kernel(ctx, base, 173);
	// 00794C9F mov [ebx+0x0C], eax
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0xCu); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 00794CA2 test byte ptr [edi+0x10], 0x01
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x10u); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(0x1u); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00794CA6 jz 0x00794CB8
	if (((uint8_t)(ca & cb)) == 0) { goto loc_00794CB8; }
	// 00794CA8 lea esi, [ebx+0x10]
	ctx.esi = (uint32_t)((uint32_t)(ctx.ebx + 0x10u));
	// 00794CAB lea edi, [ebx+0x30]
	ctx.edi = (uint32_t)((uint32_t)(ctx.ebx + 0x30u));
	// 00794CAE movsd
	{ int32_t d = ctx.df ? -4 : 4; X86_MEM32(ctx.edi) = X86_MEM32(ctx.esi); ctx.esi += d; ctx.edi += d; }
	// 00794CAF movsd
	{ int32_t d = ctx.df ? -4 : 4; X86_MEM32(ctx.edi) = X86_MEM32(ctx.esi); ctx.esi += d; ctx.edi += d; }
	// 00794CB0 movsd
	{ int32_t d = ctx.df ? -4 : 4; X86_MEM32(ctx.edi) = X86_MEM32(ctx.esi); ctx.esi += d; ctx.edi += d; }
	// 00794CB1 movsd
	{ int32_t d = ctx.df ? -4 : 4; X86_MEM32(ctx.edi) = X86_MEM32(ctx.esi); ctx.esi += d; ctx.edi += d; }
	// 00794CB2 mov esi, [ebp-0x1C]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFE4u); ctx.esi = (uint32_t)(X86_MEM32(ea)); }
	// 00794CB5 mov edi, [ebp-0x20]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFE0u); ctx.edi = (uint32_t)(X86_MEM32(ea)); }
loc_00794CB8:
	// 00794CB8 test byte ptr [edi+0x10], 0x02
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x10u); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(0x2u); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00794CBC jz 0x00794CDE
	if (((uint8_t)(ca & cb)) == 0) { goto loc_00794CDE; }
	// 00794CBE mov ecx, [ebp-0x24]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFDCu); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00794CC1 call 0x00794179
	X86_PUSH32(0x794CC6u); sub_00794179(ctx, base);
	// 00794CC6 mov ecx, [edi+0x28]
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x28u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00794CC9 inc eax
	{ uint32_t a = (uint32_t)(ctx.eax);  uint32_t r = (uint32_t)(a + 1); ctx.eax = (uint32_t)(r); of = r == (uint32_t)(1u << 31); zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794CCA mov edx, ecx
	{ ctx.edx = (uint32_t)(ctx.ecx); }
	// 00794CCC sub edx, eax
	{ uint32_t a = (uint32_t)(ctx.edx); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a - b); ctx.edx = (uint32_t)(r); cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794CCE test edx, edx
	{ uint32_t a = (uint32_t)(ctx.edx), b = (uint32_t)(ctx.edx); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794CD0 jle 0x00794CD4
	if (((int32_t)(ca & cb)) <= 0) { goto loc_00794CD4; }
	// 00794CD2 mov eax, ecx
	{ ctx.eax = (uint32_t)(ctx.ecx); }
loc_00794CD4:
	// 00794CD4 mov [ebx], ax
	{ uint32_t ea = (uint32_t)(ctx.ebx); X86_MEM16(ea) = (uint16_t)(((uint16_t)ctx.eax)); }
	// 00794CD7 mov ecx, [esi]
	{ uint32_t ea = (uint32_t)(ctx.esi); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00794CD9 add ecx, eax
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a + b); ctx.ecx = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794CDB mov [edi+0x28], ecx
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x28u); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
loc_00794CDE:
	// 00794CDE inc [edi+0x25]
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x25u); uint8_t a = (uint8_t)(X86_MEM8(ea));  uint8_t r = (uint8_t)(a + 1); X86_MEM8(ea) = (uint8_t)(r); of = r == (uint8_t)(1u << 7); zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00794CE1 mov al, [edi+0x25]
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x25u); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 00794CE4 cmp al, [edi+0x24]
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x24u); uint8_t a = (uint8_t)(((uint8_t)ctx.eax)), b = (uint8_t)(X86_MEM8(ea)); uint8_t r = (uint8_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00794CE7 mov esi, [ebp-0x10]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF0u); ctx.esi = (uint32_t)(X86_MEM32(ea)); }
	// 00794CEA jz 0x00794CF2
	if ((uint8_t)ca == (uint8_t)cb) { goto loc_00794CF2; }
	// 00794CEC mov eax, [ebx+0x08]
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x8u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00794CEF mov [edi+0x04], eax
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x4u); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
loc_00794CF2:
	// 00794CF2 pop ebx
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.ebx = (uint32_t)(v); }
loc_00794CF3:
	// 00794CF3 mov cl, [ebp-0x01]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFFu); ctx.ecx = (ctx.ecx & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 00794CF6 call [0x0092CB9C]
	X86_PUSH32(0x794CFCu); x86_kernel(ctx, base, 161);
	// 00794CFC mov edi, [ebp-0x14]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFECu); ctx.edi = (uint32_t)(X86_MEM32(ea)); }
	// 00794CFF push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 00794D00 mov [esi+0x04], edi
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x4u); X86_MEM32(ea) = (uint32_t)(ctx.edi); }
	// 00794D03 call 0x0078EFD2
	X86_PUSH32(0x794D08u); sub_0078EFD2(ctx, base);
	// 00794D08 mov eax, edi
	{ ctx.eax = (uint32_t)(ctx.edi); }
	// 00794D0A pop edi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.edi = (uint32_t)(v); }
	// 00794D0B pop esi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.esi = (uint32_t)(v); }
	// 00794D0C leave
	ctx.esp = ctx.ebp; ctx.ebp = X86_MEM32(ctx.esp); ctx.esp += 4;
	// 00794D0D ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00794BA7, __imp__sub_00794BA7)

X86_FUNC(__imp__sub_00794D0E) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00794D0E push ebp
	{ uint32_t v = (uint32_t)(ctx.ebp); X86_PUSH32(v); }
	// 00794D0F mov ebp, esp
	{ ctx.ebp = (uint32_t)(ctx.esp); }
	// 00794D11 sub esp, 0x18
	{ uint32_t a = (uint32_t)(ctx.esp); uint32_t b = (uint32_t)(0x18u); uint32_t r = (uint32_t)(a - b); ctx.esp = (uint32_t)(r); cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794D14 and dword ptr [ebp-0x10], 0x00
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF0u); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(0x0u); uint32_t r = (uint32_t)(a & b); X86_MEM32(ea) = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794D18 push ebx
	{ uint32_t v = (uint32_t)(ctx.ebx); X86_PUSH32(v); }
	// 00794D19 mov ebx, [0x0092CBA4]
	{ uint32_t ea = (uint32_t)(0x92CBA4u); ctx.ebx = (uint32_t)(X86_MEM32(ea)); }
	// 00794D1F push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 00794D20 push edi
	{ uint32_t v = (uint32_t)(ctx.edi); X86_PUSH32(v); }
	// 00794D21 mov edi, edx
	{ ctx.edi = (uint32_t)(ctx.edx); }
	// 00794D23 mov esi, [edi+0x10]
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x10u); ctx.esi = (uint32_t)(X86_MEM32(ea)); }
	// 00794D26 mov [ebp-0x0C], edi
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF4u); X86_MEM32(ea) = (uint32_t)(ctx.edi); }
	// 00794D29 mov [ebp-0x08], ecx
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF8u); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 00794D2C call ebx
	{ uint32_t t = ctx.ebx; X86_PUSH32(0x794D2Eu); x86_icall(ctx, base, t); }
	// 00794D2E test byte ptr [esi+0x10], 0x02
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x10u); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(0x2u); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00794D32 mov [ebp-0x01], al
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFFu); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.eax)); }
	// 00794D35 jz 0x00794D41
	if (((uint8_t)(ca & cb)) == 0) { goto loc_00794D41; }
	// 00794D37 mov esi, 0xC0000E00
	{ ctx.esi = (uint32_t)(0xC0000E00u); }
	// 00794D3C jmp 0x00794E0D
	goto loc_00794E0D;
loc_00794D41:
	// 00794D41 mov ecx, [ebp-0x08]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF8u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00794D44 call 0x00794179
	X86_PUSH32(0x794D49u); sub_00794179(ctx, base);
	// 00794D49 mov dl, [esi+0x10]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x10u); ctx.edx = (ctx.edx & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 00794D4C test dl, 0x04
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.edx)), b = (uint8_t)(0x4u); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00794D4F jz 0x00794D8B
	if (((uint8_t)(ca & cb)) == 0) { goto loc_00794D8B; }
	// 00794D51 and dl, 0xFB
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.edx)); uint8_t b = (uint8_t)(0xFFFFFFFBu); uint8_t r = (uint8_t)(a & b); ctx.edx = (ctx.edx & 0xFFFFFF00u) | (uint8_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00794D54 cmp [esi+0x1C], eax
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x1Cu); uint32_t a = (uint32_t)(X86_MEM32(ea)), b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794D57 mov [esi+0x10], dl
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x10u); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.edx)); }
	// 00794D5A jnz 0x00794D83
	if ((uint32_t)ca != (uint32_t)cb) { goto loc_00794D83; }
	// 00794D5C mov cl, [ebp-0x01]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFFu); ctx.ecx = (ctx.ecx & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 00794D5F call [0x0092CB9C]
	X86_PUSH32(0x794D65u); x86_kernel(ctx, base, 161);
	// 00794D65 or dword ptr [ebp-0x14], 0xFFFFFFFF
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFECu); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(0xFFFFFFFFu); uint32_t r = (uint32_t)(a | b); X86_MEM32(ea) = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794D69 lea eax, [ebp-0x18]
	ctx.eax = (uint32_t)((uint32_t)(ctx.ebp + 0xFFFFFFE8u));
	// 00794D6C push eax
	{ uint32_t v = (uint32_t)(ctx.eax); X86_PUSH32(v); }
	// 00794D6D push 0x00
	{ uint32_t v = (uint32_t)(0x0u); X86_PUSH32(v); }
	// 00794D6F push 0x00
	{ uint32_t v = (uint32_t)(0x0u); X86_PUSH32(v); }
	// 00794D71 mov dword ptr [ebp-0x18], 0xFFFFD8F0
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFE8u); X86_MEM32(ea) = (uint32_t)(0xFFFFD8F0u); }
	// 00794D78 call [0x0092CBFC]
	X86_PUSH32(0x794D7Eu); x86_kernel(ctx, base, 99);
	// 00794D7E call ebx
	{ uint32_t t = ctx.ebx; X86_PUSH32(0x794D80u); x86_icall(ctx, base, t); }
	// 00794D80 mov [ebp-0x01], al
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFFu); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.eax)); }
loc_00794D83:
	// 00794D83 mov ecx, [ebp-0x08]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF8u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00794D86 call 0x00794179
	X86_PUSH32(0x794D8Bu); sub_00794179(ctx, base);
loc_00794D8B:
	// 00794D8B test byte ptr [esi+0x10], 0x01
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x10u); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(0x1u); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00794D8F jz 0x00794DA0
	if (((uint8_t)(ca & cb)) == 0) { goto loc_00794DA0; }
	// 00794D91 mov cl, [esi+0x24]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x24u); ctx.ecx = (ctx.ecx & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 00794D94 cmp cl, [esi+0x25]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x25u); uint8_t a = (uint8_t)(((uint8_t)ctx.ecx)), b = (uint8_t)(X86_MEM8(ea)); uint8_t r = (uint8_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00794D97 jz 0x00794DA0
	if ((uint8_t)ca == (uint8_t)cb) { goto loc_00794DA0; }
	// 00794D99 mov esi, 0xC0001000
	{ ctx.esi = (uint32_t)(0xC0001000u); }
	// 00794D9E jmp 0x00794E0D
	goto loc_00794E0D;
loc_00794DA0:
	// 00794DA0 test byte ptr [edi+0x18], 0x01
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x18u); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(0x1u); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00794DA4 lea ecx, [eax+0x01]
	ctx.ecx = (uint32_t)((uint32_t)(ctx.eax + 0x1u));
	// 00794DA7 jnz 0x00794DBB
	if (((uint8_t)(ca & cb)) != 0) { goto loc_00794DBB; }
	// 00794DA9 mov edx, [edi+0x14]
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x14u); ctx.edx = (uint32_t)(X86_MEM32(ea)); }
	// 00794DAC mov eax, edx
	{ ctx.eax = (uint32_t)(ctx.edx); }
	// 00794DAE sub eax, ecx
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(ctx.ecx); uint32_t r = (uint32_t)(a - b); ctx.eax = (uint32_t)(r); cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794DB0 js 0x00794E26
	if (sf) { goto loc_00794E26; }
	// 00794DB2 cmp eax, 0x400
	{ uint32_t a = (uint32_t)(ctx.eax), b = (uint32_t)(0x400u); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794DB7 jnle 0x00794E26
	if ((int32_t)ca > (int32_t)cb) { goto loc_00794E26; }
	// 00794DB9 mov ecx, edx
	{ ctx.ecx = (uint32_t)(ctx.edx); }
loc_00794DBB:
	// 00794DBB mov dl, [esi+0x24]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x24u); ctx.edx = (ctx.edx & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 00794DBE mov al, dl
	{ ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ctx.edx)); }
	// 00794DC0 sub al, [esi+0x25]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x25u); uint8_t a = (uint8_t)(((uint8_t)ctx.eax)); uint8_t b = (uint8_t)(X86_MEM8(ea)); uint8_t r = (uint8_t)(a - b); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(r); cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00794DC3 movzx edi, dl
	{ ctx.edi = (uint32_t)((uint8_t)(((uint8_t)ctx.edx))); }
	// 00794DC6 add al, [esi+0x26]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x26u); uint8_t a = (uint8_t)(((uint8_t)ctx.eax)); uint8_t b = (uint8_t)(X86_MEM8(ea)); uint8_t r = (uint8_t)(a + b); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00794DC9 movzx eax, al
	{ ctx.eax = (uint32_t)((uint8_t)(((uint8_t)ctx.eax))); }
	// 00794DCC cdq
	ctx.edx = (uint32_t)((int32_t)ctx.eax >> 31);
	// 00794DCD idiv edi
	{ int64_t n = (int64_t)(((uint64_t)ctx.edx << 32) | ctx.eax); int32_t d = (int32_t)ctx.edi; if (!d) x86_trap(ctx, 0x794DCD, "divide error"); if (n == INT64_MIN && d == -1) x86_trap(ctx, 0x794DCD, "divide error"); int64_t q = n / d; if (q != (int32_t)q) x86_trap(ctx, 0x794DCD, "divide error"); ctx.eax = (uint32_t)q; ctx.edx = (uint32_t)(n % d); }
	// 00794DCF mov edi, [esi+0x2C]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x2Cu); ctx.edi = (uint32_t)(X86_MEM32(ea)); }
loc_00794DD2:
	// 00794DD2 movzx edx, dl
	{ ctx.edx = (uint32_t)((uint8_t)(((uint8_t)ctx.edx))); }
	// 00794DD5 mov eax, edx
	{ ctx.eax = (uint32_t)(ctx.edx); }
	// 00794DD7 shl eax, 0x06
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t c = (uint32_t)(0x6u) & 31; if (c) { uint32_t r = (uint32_t)((uint32_t)a << c); cf = c <= 32 ? ((uint32_t)a >> (32 - c)) & 1 : 0; of = ((uint32_t)(r >> 31) & 1) ^ cf; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); ctx.eax = (uint32_t)(r); } }
	// 00794DDA mov [edi+eax*1], cx
	{ uint32_t ea = (uint32_t)(ctx.edi + ctx.eax); X86_MEM16(ea) = (uint16_t)(((uint16_t)ctx.ecx)); }
	// 00794DDE mov edi, [esi+0x2C]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x2Cu); ctx.edi = (uint32_t)(X86_MEM32(ea)); }
	// 00794DE1 movzx eax, byte ptr [edi+eax*1+0x03]
	{ uint32_t ea = (uint32_t)(ctx.edi + ctx.eax + 0x3u); ctx.eax = (uint32_t)((uint8_t)(X86_MEM8(ea))); }
	// 00794DE6 movzx ebx, byte ptr [esi+0x24]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x24u); ctx.ebx = (uint32_t)((uint8_t)(X86_MEM8(ea))); }
	// 00794DEA and eax, 0x07
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(0x7u); uint32_t r = (uint32_t)(a & b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794DED lea ecx, [ecx+eax*1+0x01]
	ctx.ecx = (uint32_t)((uint32_t)(ctx.ecx + ctx.eax + 0x1u));
	// 00794DF1 lea eax, [edx+0x01]
	ctx.eax = (uint32_t)((uint32_t)(ctx.edx + 0x1u));
	// 00794DF4 cdq
	ctx.edx = (uint32_t)((int32_t)ctx.eax >> 31);
	// 00794DF5 idiv ebx
	{ int64_t n = (int64_t)(((uint64_t)ctx.edx << 32) | ctx.eax); int32_t d = (int32_t)ctx.ebx; if (!d) x86_trap(ctx, 0x794DF5, "divide error"); if (n == INT64_MIN && d == -1) x86_trap(ctx, 0x794DF5, "divide error"); int64_t q = n / d; if (q != (int32_t)q) x86_trap(ctx, 0x794DF5, "divide error"); ctx.eax = (uint32_t)q; ctx.edx = (uint32_t)(n % d); }
	// 00794DF7 cmp dl, [esi+0x26]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x26u); uint8_t a = (uint8_t)(((uint8_t)ctx.edx)), b = (uint8_t)(X86_MEM8(ea)); uint8_t r = (uint8_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00794DFA jnz 0x00794DD2
	if ((uint8_t)ca != (uint8_t)cb) { X86_BARRIER(); goto loc_00794DD2; }
	// 00794DFC and byte ptr [esi+0x01], 0xBF
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x1u); uint8_t a = (uint8_t)(X86_MEM8(ea)); uint8_t b = (uint8_t)(0xFFFFFFBFu); uint8_t r = (uint8_t)(a & b); X86_MEM8(ea) = (uint8_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00794E00 or byte ptr [esi+0x10], 0x02
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x10u); uint8_t a = (uint8_t)(X86_MEM8(ea)); uint8_t b = (uint8_t)(0x2u); uint8_t r = (uint8_t)(a | b); X86_MEM8(ea) = (uint8_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00794E04 mov edi, [ebp-0x0C]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF4u); ctx.edi = (uint32_t)(X86_MEM32(ea)); }
	// 00794E07 mov [esi+0x28], ecx
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x28u); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 00794E0A mov esi, [ebp-0x10]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF0u); ctx.esi = (uint32_t)(X86_MEM32(ea)); }
loc_00794E0D:
	// 00794E0D mov cl, [ebp-0x01]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFFu); ctx.ecx = (ctx.ecx & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 00794E10 call [0x0092CB9C]
	X86_PUSH32(0x794E16u); x86_kernel(ctx, base, 161);
	// 00794E16 push edi
	{ uint32_t v = (uint32_t)(ctx.edi); X86_PUSH32(v); }
	// 00794E17 mov [edi+0x04], esi
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x4u); X86_MEM32(ea) = (uint32_t)(ctx.esi); }
	// 00794E1A call 0x0078EFD2
	X86_PUSH32(0x794E1Fu); sub_0078EFD2(ctx, base);
	// 00794E1F pop edi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.edi = (uint32_t)(v); }
	// 00794E20 mov eax, esi
	{ ctx.eax = (uint32_t)(ctx.esi); }
	// 00794E22 pop esi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.esi = (uint32_t)(v); }
	// 00794E23 pop ebx
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.ebx = (uint32_t)(v); }
	// 00794E24 leave
	ctx.esp = ctx.ebp; ctx.ebp = X86_MEM32(ctx.esp); ctx.esp += 4;
	// 00794E25 ret
	ctx.esp += 4; return;
loc_00794E26:
	// 00794E26 mov esi, 0xC0000B00
	{ ctx.esi = (uint32_t)(0xC0000B00u); }
	// 00794E2B jmp 0x00794E0D
	X86_BARRIER();
	goto loc_00794E0D;
}
X86_WEAK_FUNC(sub_00794D0E, __imp__sub_00794D0E)

X86_FUNC(__imp__sub_00794E2D) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00794E2D push ecx
	{ uint32_t v = (uint32_t)(ctx.ecx); X86_PUSH32(v); }
	// 00794E2E push ebx
	{ uint32_t v = (uint32_t)(ctx.ebx); X86_PUSH32(v); }
	// 00794E2F push ebp
	{ uint32_t v = (uint32_t)(ctx.ebp); X86_PUSH32(v); }
	// 00794E30 push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 00794E31 push edi
	{ uint32_t v = (uint32_t)(ctx.edi); X86_PUSH32(v); }
	// 00794E32 mov edi, edx
	{ ctx.edi = (uint32_t)(ctx.edx); }
	// 00794E34 mov esi, [edi+0x10]
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x10u); ctx.esi = (uint32_t)(X86_MEM32(ea)); }
	// 00794E37 mov ebx, ecx
	{ ctx.ebx = (uint32_t)(ctx.ecx); }
	// 00794E39 xor ebp, ebp
	{ uint32_t a = (uint32_t)(ctx.ebp); uint32_t b = (uint32_t)(ctx.ebp); uint32_t r = (uint32_t)(a ^ b); ctx.ebp = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794E3B call [0x0092CBA4]
	X86_PUSH32(0x794E41u); x86_kernel(ctx, base, 129);
	// 00794E41 test byte ptr [esi+0x10], 0x02
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x10u); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(0x2u); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00794E45 mov [esp+0x13], al
	{ uint32_t ea = (uint32_t)(ctx.esp + 0x13u); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.eax)); }
	// 00794E49 jz 0x00794E67
	if (((uint8_t)(ca & cb)) == 0) { goto loc_00794E67; }
	// 00794E4B or byte ptr [esi+0x01], 0x40
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x1u); uint8_t a = (uint8_t)(X86_MEM8(ea)); uint8_t b = (uint8_t)(0x40u); uint8_t r = (uint8_t)(a | b); X86_MEM8(ea) = (uint8_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00794E4F mov ecx, ebx
	{ ctx.ecx = (uint32_t)(ctx.ebx); }
	// 00794E51 call 0x00794179
	X86_PUSH32(0x794E56u); sub_00794179(ctx, base);
	// 00794E56 inc eax
	{ uint32_t a = (uint32_t)(ctx.eax);  uint32_t r = (uint32_t)(a + 1); ctx.eax = (uint32_t)(r); of = r == (uint32_t)(1u << 31); zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794E57 inc eax
	{ uint32_t a = (uint32_t)(ctx.eax);  uint32_t r = (uint32_t)(a + 1); ctx.eax = (uint32_t)(r); of = r == (uint32_t)(1u << 31); zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794E58 mov [esi+0x1C], eax
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x1Cu); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 00794E5B mov al, [esi+0x10]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x10u); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 00794E5E and al, 0xFD
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.eax)); uint8_t b = (uint8_t)(0xFFFFFFFDu); uint8_t r = (uint8_t)(a & b); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00794E60 or al, 0x04
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.eax)); uint8_t b = (uint8_t)(0x4u); uint8_t r = (uint8_t)(a | b); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00794E62 mov [esi+0x10], al
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x10u); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.eax)); }
	// 00794E65 jmp 0x00794E6C
	goto loc_00794E6C;
loc_00794E67:
	// 00794E67 mov ebp, 0xC0000F00
	{ ctx.ebp = (uint32_t)(0xC0000F00u); }
loc_00794E6C:
	// 00794E6C mov cl, [esp+0x13]
	{ uint32_t ea = (uint32_t)(ctx.esp + 0x13u); ctx.ecx = (ctx.ecx & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 00794E70 call [0x0092CB9C]
	X86_PUSH32(0x794E76u); x86_kernel(ctx, base, 161);
	// 00794E76 push edi
	{ uint32_t v = (uint32_t)(ctx.edi); X86_PUSH32(v); }
	// 00794E77 mov [edi+0x04], ebp
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x4u); X86_MEM32(ea) = (uint32_t)(ctx.ebp); }
	// 00794E7A call 0x0078EFD2
	X86_PUSH32(0x794E7Fu); sub_0078EFD2(ctx, base);
	// 00794E7F pop edi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.edi = (uint32_t)(v); }
	// 00794E80 pop esi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.esi = (uint32_t)(v); }
	// 00794E81 mov eax, ebp
	{ ctx.eax = (uint32_t)(ctx.ebp); }
	// 00794E83 pop ebp
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.ebp = (uint32_t)(v); }
	// 00794E84 pop ebx
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.ebx = (uint32_t)(v); }
	// 00794E85 pop ecx
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.ecx = (uint32_t)(v); }
	// 00794E86 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00794E2D, __imp__sub_00794E2D)

X86_FUNC(__imp__sub_00794E87) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00794E87 push ebp
	{ uint32_t v = (uint32_t)(ctx.ebp); X86_PUSH32(v); }
	// 00794E88 mov ebp, esp
	{ ctx.ebp = (uint32_t)(ctx.esp); }
	// 00794E8A sub esp, 0x2C
	{ uint32_t a = (uint32_t)(ctx.esp); uint32_t b = (uint32_t)(0x2Cu); uint32_t r = (uint32_t)(a - b); ctx.esp = (uint32_t)(r); cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794E8D push ebx
	{ uint32_t v = (uint32_t)(ctx.ebx); X86_PUSH32(v); }
	// 00794E8E mov ebx, edx
	{ ctx.ebx = (uint32_t)(ctx.edx); }
	// 00794E90 mov eax, [ebx]
	{ uint32_t ea = (uint32_t)(ctx.ebx); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00794E92 push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 00794E93 mov edx, [ebx+0x20]
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x20u); ctx.edx = (uint32_t)(X86_MEM32(ea)); }
	// 00794E96 and dword ptr [ebx+0x08], 0x00
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x8u); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(0x0u); uint32_t r = (uint32_t)(a & b); X86_MEM32(ea) = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794E9A mov esi, eax
	{ ctx.esi = (uint32_t)(ctx.eax); }
	// 00794E9C shr esi, 0x1C
	{ uint32_t a = (uint32_t)(ctx.esi); uint32_t c = (uint32_t)(0x1Cu) & 31; if (c) { uint32_t r = (uint32_t)((uint32_t)a >> c); cf = c <= 32 ? ((uint32_t)a >> (c - 1)) & 1 : 0; of = (uint32_t)(a >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); ctx.esi = (uint32_t)(r); } }
	// 00794E9F mov [ebp-0x2C], esi
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFD4u); X86_MEM32(ea) = (uint32_t)(ctx.esi); }
	// 00794EA2 shr eax, 0x18
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t c = (uint32_t)(0x18u) & 31; if (c) { uint32_t r = (uint32_t)((uint32_t)a >> c); cf = c <= 32 ? ((uint32_t)a >> (c - 1)) & 1 : 0; of = (uint32_t)(a >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); ctx.eax = (uint32_t)(r); } }
	// 00794EA5 and eax, 0x07
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(0x7u); uint32_t r = (uint32_t)(a & b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794EA8 push edi
	{ uint32_t v = (uint32_t)(ctx.edi); X86_PUSH32(v); }
	// 00794EA9 inc eax
	{ uint32_t a = (uint32_t)(ctx.eax);  uint32_t r = (uint32_t)(a + 1); ctx.eax = (uint32_t)(r); of = r == (uint32_t)(1u << 31); zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794EAA mov [ebp-0x28], eax
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFD8u); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 00794EAD mov eax, [ebx+0x28]
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x28u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00794EB0 lea esi, [ebx+0x10]
	ctx.esi = (uint32_t)((uint32_t)(ctx.ebx + 0x10u));
	// 00794EB3 mov [ebp-0x08], esi
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF8u); X86_MEM32(ea) = (uint32_t)(ctx.esi); }
	// 00794EB6 lea edi, [ebp-0x24]
	ctx.edi = (uint32_t)((uint32_t)(ctx.ebp + 0xFFFFFFDCu));
	// 00794EB9 movsd
	{ int32_t d = ctx.df ? -4 : 4; X86_MEM32(ctx.edi) = X86_MEM32(ctx.esi); ctx.esi += d; ctx.edi += d; }
	// 00794EBA movsd
	{ int32_t d = ctx.df ? -4 : 4; X86_MEM32(ctx.edi) = X86_MEM32(ctx.esi); ctx.esi += d; ctx.edi += d; }
	// 00794EBB movsd
	{ int32_t d = ctx.df ? -4 : 4; X86_MEM32(ctx.edi) = X86_MEM32(ctx.esi); ctx.esi += d; ctx.edi += d; }
	// 00794EBC mov [ebp-0x10], eax
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF0u); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 00794EBF mov eax, [ebx+0x24]
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x24u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00794EC2 movsd
	{ int32_t d = ctx.df ? -4 : 4; X86_MEM32(ctx.edi) = X86_MEM32(ctx.esi); ctx.esi += d; ctx.edi += d; }
	// 00794EC3 mov edi, [edx+0x2C]
	{ uint32_t ea = (uint32_t)(ctx.edx + 0x2Cu); ctx.edi = (uint32_t)(X86_MEM32(ea)); }
	// 00794EC6 mov [ebp-0x14], eax
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFECu); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 00794EC9 movzx eax, byte ptr [ebx+0x2D]
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x2Du); ctx.eax = (uint32_t)((uint8_t)(X86_MEM8(ea))); }
	// 00794ECD mov esi, ebx
	{ ctx.esi = (uint32_t)(ctx.ebx); }
	// 00794ECF sub esi, [0x0092B260]
	{ uint32_t ea = (uint32_t)(0x92B260u); uint32_t a = (uint32_t)(ctx.esi); uint32_t b = (uint32_t)(X86_MEM32(ea)); uint32_t r = (uint32_t)(a - b); ctx.esi = (uint32_t)(r); cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794ED5 shl eax, 0x06
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t c = (uint32_t)(0x6u) & 31; if (c) { uint32_t r = (uint32_t)((uint32_t)a << c); cf = c <= 32 ? ((uint32_t)a >> (32 - c)) & 1 : 0; of = ((uint32_t)(r >> 31) & 1) ^ cf; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); ctx.eax = (uint32_t)(r); } }
	// 00794ED8 mov [eax+edi*1+0x08], esi
	{ uint32_t ea = (uint32_t)(ctx.eax + ctx.edi + 0x8u); X86_MEM32(ea) = (uint32_t)(ctx.esi); }
	// 00794EDC test byte ptr [edx+0x10], 0x01
	{ uint32_t ea = (uint32_t)(ctx.edx + 0x10u); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(0x1u); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00794EE0 mov [ebp-0x04], edx
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFCu); X86_MEM32(ea) = (uint32_t)(ctx.edx); }
	// 00794EE3 mov [ebp-0x0C], esi
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF4u); X86_MEM32(ea) = (uint32_t)(ctx.esi); }
	// 00794EE6 jz 0x00794F2E
	if (((uint8_t)(ca & cb)) == 0) { goto loc_00794F2E; }
	// 00794EE8 call 0x00794179
	X86_PUSH32(0x794EEDu); sub_00794179(ctx, base);
	// 00794EED mov ecx, [ebp-0x04]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFCu); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00794EF0 mov esi, eax
	{ ctx.esi = (uint32_t)(ctx.eax); }
	// 00794EF2 mov eax, [ecx+0x28]
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x28u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00794EF5 inc esi
	{ uint32_t a = (uint32_t)(ctx.esi);  uint32_t r = (uint32_t)(a + 1); ctx.esi = (uint32_t)(r); of = r == (uint32_t)(1u << 31); zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794EF6 mov edx, eax
	{ ctx.edx = (uint32_t)(ctx.eax); }
	// 00794EF8 sub edx, esi
	{ uint32_t a = (uint32_t)(ctx.edx); uint32_t b = (uint32_t)(ctx.esi); uint32_t r = (uint32_t)(a - b); ctx.edx = (uint32_t)(r); cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794EFA js 0x00794EFE
	if (sf) { goto loc_00794EFE; }
	// 00794EFC mov esi, eax
	{ ctx.esi = (uint32_t)(ctx.eax); }
loc_00794EFE:
	// 00794EFE mov edi, [ebp-0x08]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF8u); ctx.edi = (uint32_t)(X86_MEM32(ea)); }
	// 00794F01 mov [ebx], si
	{ uint32_t ea = (uint32_t)(ctx.ebx); X86_MEM16(ea) = (uint16_t)(((uint16_t)ctx.esi)); }
	// 00794F04 xor eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a ^ b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794F06 mov al, [ebx+0x03]
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x3u); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 00794F09 and eax, 0x07
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(0x7u); uint32_t r = (uint32_t)(a & b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794F0C lea eax, [eax+esi*1+0x01]
	ctx.eax = (uint32_t)((uint32_t)(ctx.eax + ctx.esi + 0x1u));
	// 00794F10 mov [ecx+0x28], eax
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x28u); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 00794F13 lea esi, [ebx+0x30]
	ctx.esi = (uint32_t)((uint32_t)(ctx.ebx + 0x30u));
	// 00794F16 movsd
	{ int32_t d = ctx.df ? -4 : 4; X86_MEM32(ctx.edi) = X86_MEM32(ctx.esi); ctx.esi += d; ctx.edi += d; }
	// 00794F17 movsd
	{ int32_t d = ctx.df ? -4 : 4; X86_MEM32(ctx.edi) = X86_MEM32(ctx.esi); ctx.esi += d; ctx.edi += d; }
	// 00794F18 movsd
	{ int32_t d = ctx.df ? -4 : 4; X86_MEM32(ctx.edi) = X86_MEM32(ctx.esi); ctx.esi += d; ctx.edi += d; }
	// 00794F19 movsd
	{ int32_t d = ctx.df ? -4 : 4; X86_MEM32(ctx.edi) = X86_MEM32(ctx.esi); ctx.esi += d; ctx.edi += d; }
	// 00794F1A movzx eax, byte ptr [ecx+0x26]
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x26u); ctx.eax = (uint32_t)((uint8_t)(X86_MEM8(ea))); }
	// 00794F1E movzx esi, byte ptr [ecx+0x24]
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x24u); ctx.esi = (uint32_t)((uint8_t)(X86_MEM8(ea))); }
	// 00794F22 inc eax
	{ uint32_t a = (uint32_t)(ctx.eax);  uint32_t r = (uint32_t)(a + 1); ctx.eax = (uint32_t)(r); of = r == (uint32_t)(1u << 31); zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794F23 cdq
	ctx.edx = (uint32_t)((int32_t)ctx.eax >> 31);
	// 00794F24 idiv esi
	{ int64_t n = (int64_t)(((uint64_t)ctx.edx << 32) | ctx.eax); int32_t d = (int32_t)ctx.esi; if (!d) x86_trap(ctx, 0x794F24, "divide error"); if (n == INT64_MIN && d == -1) x86_trap(ctx, 0x794F24, "divide error"); int64_t q = n / d; if (q != (int32_t)q) x86_trap(ctx, 0x794F24, "divide error"); ctx.eax = (uint32_t)q; ctx.edx = (uint32_t)(n % d); }
	// 00794F26 mov esi, [ebp-0x0C]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF4u); ctx.esi = (uint32_t)(X86_MEM32(ea)); }
	// 00794F29 mov [ecx+0x26], dl
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x26u); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.edx)); }
	// 00794F2C jmp 0x00794F65
	goto loc_00794F65;
loc_00794F2E:
	// 00794F2E mov edi, [0x0092CCD4]
	{ uint32_t ea = (uint32_t)(0x92CCD4u); ctx.edi = (uint32_t)(X86_MEM32(ea)); }
	// 00794F34 push 0x01
	{ uint32_t v = (uint32_t)(0x1u); X86_PUSH32(v); }
	// 00794F36 push [ebx+0x04]
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x4u); uint32_t v = (uint32_t)(X86_MEM32(ea)); X86_PUSH32(v); }
	// 00794F39 call edi
	{ uint32_t t = ctx.edi; X86_PUSH32(0x794F3Bu); x86_icall(ctx, base, t); }
	// 00794F3B mov eax, [ebx+0x0C]
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0xCu); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00794F3E mov ecx, [ebx+0x04]
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x4u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00794F41 xor ecx, eax
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a ^ b); ctx.ecx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794F43 test ecx, 0xFFFFF000
	{ uint32_t a = (uint32_t)(ctx.ecx), b = (uint32_t)(0xFFFFF000u); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794F49 jz 0x00794F50
	if (((uint32_t)(ca & cb)) == 0) { goto loc_00794F50; }
	// 00794F4B push 0x01
	{ uint32_t v = (uint32_t)(0x1u); X86_PUSH32(v); }
	// 00794F4D push eax
	{ uint32_t v = (uint32_t)(ctx.eax); X86_PUSH32(v); }
	// 00794F4E call edi
	{ uint32_t t = ctx.edi; X86_PUSH32(0x794F50u); x86_icall(ctx, base, t); }
loc_00794F50:
	// 00794F50 mov ecx, [ebp-0x04]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFCu); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00794F53 mov al, [ecx+0x25]
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x25u); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 00794F56 cmp al, [ecx+0x24]
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x24u); uint8_t a = (uint8_t)(((uint8_t)ctx.eax)), b = (uint8_t)(X86_MEM8(ea)); uint8_t r = (uint8_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00794F59 setz dl
	{ ctx.edx = (ctx.edx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ca == (uint8_t)cb) ? 1u : 0u); }
	// 00794F5C dec al
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.eax));  uint8_t r = (uint8_t)(a - 1); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(r); of = a == (uint8_t)(1u << 7); zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00794F5E test dl, dl
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.edx)), b = (uint8_t)(((uint8_t)ctx.edx)); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00794F60 mov [ecx+0x25], al
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x25u); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.eax)); }
	// 00794F63 jz 0x00794F68
	if (((uint8_t)(ca & cb)) == 0) { goto loc_00794F68; }
loc_00794F65:
	// 00794F65 mov [ecx+0x04], esi
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x4u); X86_MEM32(ea) = (uint32_t)(ctx.esi); }
loc_00794F68:
	// 00794F68 push [ebp-0x10]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF0u); uint32_t v = (uint32_t)(X86_MEM32(ea)); X86_PUSH32(v); }
	// 00794F6B lea eax, [ebp-0x2C]
	ctx.eax = (uint32_t)((uint32_t)(ctx.ebp + 0xFFFFFFD4u));
	// 00794F6E push eax
	{ uint32_t v = (uint32_t)(ctx.eax); X86_PUSH32(v); }
	// 00794F6F call [ebp-0x14]
	{ uint32_t t = X86_MEM32((uint32_t)(ctx.ebp + 0xFFFFFFECu)); X86_PUSH32(0x794F72u); x86_icall(ctx, base, t); }
	// 00794F72 pop edi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.edi = (uint32_t)(v); }
	// 00794F73 pop esi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.esi = (uint32_t)(v); }
	// 00794F74 pop ebx
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.ebx = (uint32_t)(v); }
	// 00794F75 leave
	ctx.esp = ctx.ebp; ctx.ebp = X86_MEM32(ctx.esp); ctx.esp += 4;
	// 00794F76 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00794E87, __imp__sub_00794E87)

X86_FUNC(__imp__sub_00794F77) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00794F77 mov eax, [0x0092B26C]
	{ uint32_t ea = (uint32_t)(0x92B26Cu); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00794F7C test eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax), b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794F7E jz 0x00794F89
	if (((uint32_t)(ca & cb)) == 0) { goto loc_00794F89; }
	// 00794F80 mov ecx, [eax+0x14]
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x14u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00794F83 mov [0x0092B26C], ecx
	{ uint32_t ea = (uint32_t)(0x92B26Cu); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
loc_00794F89:
	// 00794F89 mov cl, [esp+0x04]
	{ uint32_t ea = (uint32_t)(ctx.esp + 0x4u); ctx.ecx = (ctx.ecx & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 00794F8D and byte ptr [eax+0x02], 0xFE
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x2u); uint8_t a = (uint8_t)(X86_MEM8(ea)); uint8_t b = (uint8_t)(0xFFFFFFFEu); uint8_t r = (uint8_t)(a & b); X86_MEM8(ea) = (uint8_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00794F91 mov [eax+0x1F], cl
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x1Fu); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.ecx)); }
	// 00794F94 ret 0x04
	ctx.esp += 8; return;
}
X86_WEAK_FUNC(sub_00794F77, __imp__sub_00794F77)

X86_FUNC(__imp__sub_00794F97) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00794F97 mov ax, [0x0092B280]
	{ uint32_t ea = (uint32_t)(0x92B280u); ctx.eax = (ctx.eax & 0xFFFF0000u) | (uint16_t)(X86_MEM16(ea)); }
	// 00794F9D ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00794F97, __imp__sub_00794F97)

X86_FUNC(__imp__sub_00794F9E) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00794F9E mov ax, [esp+0x04]
	{ uint32_t ea = (uint32_t)(ctx.esp + 0x4u); ctx.eax = (ctx.eax & 0xFFFF0000u) | (uint16_t)(X86_MEM16(ea)); }
	// 00794FA3 cmp [0x0092B282], ax
	{ uint32_t ea = (uint32_t)(0x92B282u); uint16_t a = (uint16_t)(X86_MEM16(ea)), b = (uint16_t)(((uint16_t)ctx.eax)); uint16_t r = (uint16_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 15) & 1; zf = r == 0; sf = (uint32_t)(r >> 15) & 1; pf = X86_PARITY(r); }
	// 00794FAA jnb 0x00794FB0
	if ((uint16_t)ca >= (uint16_t)cb) { goto loc_00794FB0; }
	// 00794FAC xor eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a ^ b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794FAE jmp 0x00794FBA
	goto loc_00794FBA;
loc_00794FB0:
	// 00794FB0 sub [0x0092B282], ax
	{ uint32_t ea = (uint32_t)(0x92B282u); uint16_t a = (uint16_t)(X86_MEM16(ea)); uint16_t b = (uint16_t)(((uint16_t)ctx.eax)); uint16_t r = (uint16_t)(a - b); X86_MEM16(ea) = (uint16_t)(r); cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 15) & 1; zf = r == 0; sf = (uint32_t)(r >> 15) & 1; pf = X86_PARITY(r); }
	// 00794FB7 xor eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a ^ b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794FB9 inc eax
	{ uint32_t a = (uint32_t)(ctx.eax);  uint32_t r = (uint32_t)(a + 1); ctx.eax = (uint32_t)(r); of = r == (uint32_t)(1u << 31); zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
loc_00794FBA:
	// 00794FBA ret 0x04
	ctx.esp += 8; return;
}
X86_WEAK_FUNC(sub_00794F9E, __imp__sub_00794F9E)

X86_FUNC(__imp__sub_00794FBD) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00794FBD mov ax, [0x0092B284]
	{ uint32_t ea = (uint32_t)(0x92B284u); ctx.eax = (ctx.eax & 0xFFFF0000u) | (uint16_t)(X86_MEM16(ea)); }
	// 00794FC3 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00794FBD, __imp__sub_00794FBD)

X86_FUNC(__imp__sub_00794FC4) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00794FC4 mov ax, [esp+0x04]
	{ uint32_t ea = (uint32_t)(ctx.esp + 0x4u); ctx.eax = (ctx.eax & 0xFFFF0000u) | (uint16_t)(X86_MEM16(ea)); }
	// 00794FC9 cmp [0x0092B286], ax
	{ uint32_t ea = (uint32_t)(0x92B286u); uint16_t a = (uint16_t)(X86_MEM16(ea)), b = (uint16_t)(((uint16_t)ctx.eax)); uint16_t r = (uint16_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 15) & 1; zf = r == 0; sf = (uint32_t)(r >> 15) & 1; pf = X86_PARITY(r); }
	// 00794FD0 jnb 0x00794FD6
	if ((uint16_t)ca >= (uint16_t)cb) { goto loc_00794FD6; }
	// 00794FD2 xor eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a ^ b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794FD4 jmp 0x00794FE0
	goto loc_00794FE0;
loc_00794FD6:
	// 00794FD6 sub [0x0092B286], ax
	{ uint32_t ea = (uint32_t)(0x92B286u); uint16_t a = (uint16_t)(X86_MEM16(ea)); uint16_t b = (uint16_t)(((uint16_t)ctx.eax)); uint16_t r = (uint16_t)(a - b); X86_MEM16(ea) = (uint16_t)(r); cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 15) & 1; zf = r == 0; sf = (uint32_t)(r >> 15) & 1; pf = X86_PARITY(r); }
	// 00794FDD xor eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a ^ b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794FDF inc eax
	{ uint32_t a = (uint32_t)(ctx.eax);  uint32_t r = (uint32_t)(a + 1); ctx.eax = (uint32_t)(r); of = r == (uint32_t)(1u << 31); zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
loc_00794FE0:
	// 00794FE0 ret 0x04
	ctx.esp += 8; return;
}
X86_WEAK_FUNC(sub_00794FC4, __imp__sub_00794FC4)

X86_FUNC(__imp__sub_00794FE3) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00794FE3 push edi
	{ uint32_t v = (uint32_t)(ctx.edi); X86_PUSH32(v); }
	// 00794FE4 mov edi, edx
	{ ctx.edi = (uint32_t)(ctx.edx); }
	// 00794FE6 xor edx, edx
	{ uint32_t a = (uint32_t)(ctx.edx); uint32_t b = (uint32_t)(ctx.edx); uint32_t r = (uint32_t)(a ^ b); ctx.edx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794FE8 mov dx, [edi+0x02]
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x2u); ctx.edx = (ctx.edx & 0xFFFF0000u) | (uint16_t)(X86_MEM16(ea)); }
	// 00794FEC xor eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a ^ b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794FEE and edx, 0x7FF
	{ uint32_t a = (uint32_t)(ctx.edx); uint32_t b = (uint32_t)(0x7FFu); uint32_t r = (uint32_t)(a & b); ctx.edx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794FF4 cmp [ecx+0x14], eax
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x14u); uint32_t a = (uint32_t)(X86_MEM32(ea)), b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00794FF7 jz 0x0079500A
	if ((uint32_t)ca == (uint32_t)cb) { goto loc_0079500A; }
	// 00794FF9 mov eax, [ecx+0x14]
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x14u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00794FFC push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 00794FFD movzx esi, dx
	{ ctx.esi = (uint32_t)((uint16_t)(((uint16_t)ctx.edx))); }
	// 00795000 xor edx, edx
	{ uint32_t a = (uint32_t)(ctx.edx); uint32_t b = (uint32_t)(ctx.edx); uint32_t r = (uint32_t)(a ^ b); ctx.edx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795002 div esi
	{ uint64_t n = ((uint64_t)ctx.edx << 32) | ctx.eax; uint32_t d = (uint32_t)ctx.esi; if (!d) x86_trap(ctx, 0x795002, "divide error"); uint64_t q = n / d; if (q > 0xFFFFFFFFull) x86_trap(ctx, 0x795002, "divide error"); ctx.eax = (uint32_t)q; ctx.edx = (uint32_t)(n % d); }
	// 00795004 pop esi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.esi = (uint32_t)(v); }
	// 00795005 test edx, edx
	{ uint32_t a = (uint32_t)(ctx.edx), b = (uint32_t)(ctx.edx); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795007 jz 0x0079500A
	if (((uint32_t)(ca & cb)) == 0) { goto loc_0079500A; }
	// 00795009 inc eax
	{ uint32_t a = (uint32_t)(ctx.eax);  uint32_t r = (uint32_t)(a + 1); ctx.eax = (uint32_t)(r); of = r == (uint32_t)(1u << 31); zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
loc_0079500A:
	// 0079500A cmp byte ptr [edi+0x11], 0x00
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x11u); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(0x0u); uint8_t r = (uint8_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 0079500E pop edi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.edi = (uint32_t)(v); }
	// 0079500F jnz 0x00795014
	if ((uint8_t)ca != (uint8_t)cb) { goto loc_00795014; }
	// 00795011 add eax, 0x03
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(0x3u); uint32_t r = (uint32_t)(a + b); ctx.eax = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
loc_00795014:
	// 00795014 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00794FE3, __imp__sub_00794FE3)

X86_FUNC(__imp__sub_00795015) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00795015 push ebx
	{ uint32_t v = (uint32_t)(ctx.ebx); X86_PUSH32(v); }
	// 00795016 push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 00795017 push edi
	{ uint32_t v = (uint32_t)(ctx.edi); X86_PUSH32(v); }
	// 00795018 mov esi, ecx
	{ ctx.esi = (uint32_t)(ctx.ecx); }
	// 0079501A push [esi]
	{ uint32_t ea = (uint32_t)(ctx.esi); uint32_t v = (uint32_t)(X86_MEM32(ea)); X86_PUSH32(v); }
	// 0079501C mov edi, edx
	{ ctx.edi = (uint32_t)(ctx.edx); }
	// 0079501E call [0x0092CCC8]
	X86_PUSH32(0x795024u); x86_kernel(ctx, base, 173);
	// 00795024 mov ecx, [esi]
	{ uint32_t ea = (uint32_t)(ctx.esi); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00795026 and ecx, 0xFFF
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(0xFFFu); uint32_t r = (uint32_t)(a & b); ctx.ecx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 0079502C mov edx, 0x1000
	{ ctx.edx = (uint32_t)(0x1000u); }
	// 00795031 sub edx, ecx
	{ uint32_t a = (uint32_t)(ctx.edx); uint32_t b = (uint32_t)(ctx.ecx); uint32_t r = (uint32_t)(a - b); ctx.edx = (uint32_t)(r); cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795033 mov ecx, [esp+0x10]
	{ uint32_t ea = (uint32_t)(ctx.esp + 0x10u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00795037 mov [ecx], edx
	{ uint32_t ea = (uint32_t)(ctx.ecx); X86_MEM32(ea) = (uint32_t)(ctx.edx); }
	// 00795039 mov ebx, [edi]
	{ uint32_t ea = (uint32_t)(ctx.edi); ctx.ebx = (uint32_t)(X86_MEM32(ea)); }
	// 0079503B cmp edx, ebx
	{ uint32_t a = (uint32_t)(ctx.edx), b = (uint32_t)(ctx.ebx); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 0079503D jbe 0x00795041
	if ((uint32_t)ca <= (uint32_t)cb) { goto loc_00795041; }
	// 0079503F mov [ecx], ebx
	{ uint32_t ea = (uint32_t)(ctx.ecx); X86_MEM32(ea) = (uint32_t)(ctx.ebx); }
loc_00795041:
	// 00795041 mov edx, [ecx]
	{ uint32_t ea = (uint32_t)(ctx.ecx); ctx.edx = (uint32_t)(X86_MEM32(ea)); }
	// 00795043 sub [edi], edx
	{ uint32_t ea = (uint32_t)(ctx.edi); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(ctx.edx); uint32_t r = (uint32_t)(a - b); X86_MEM32(ea) = (uint32_t)(r); cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795045 mov ecx, [ecx]
	{ uint32_t ea = (uint32_t)(ctx.ecx); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00795047 add [esi], ecx
	{ uint32_t ea = (uint32_t)(ctx.esi); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(ctx.ecx); uint32_t r = (uint32_t)(a + b); X86_MEM32(ea) = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795049 pop edi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.edi = (uint32_t)(v); }
	// 0079504A pop esi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.esi = (uint32_t)(v); }
	// 0079504B pop ebx
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.ebx = (uint32_t)(v); }
	// 0079504C ret 0x04
	ctx.esp += 8; return;
}
X86_WEAK_FUNC(sub_00795015, __imp__sub_00795015)

X86_FUNC(__imp__sub_0079504F) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 0079504F push ebp
	{ uint32_t v = (uint32_t)(ctx.ebp); X86_PUSH32(v); }
	// 00795050 mov ebp, esp
	{ ctx.ebp = (uint32_t)(ctx.esp); }
	// 00795052 sub esp, 0x28
	{ uint32_t a = (uint32_t)(ctx.esp); uint32_t b = (uint32_t)(0x28u); uint32_t r = (uint32_t)(a - b); ctx.esp = (uint32_t)(r); cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795055 xor eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a ^ b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795057 push ebx
	{ uint32_t v = (uint32_t)(ctx.ebx); X86_PUSH32(v); }
	// 00795058 mov ebx, edx
	{ ctx.ebx = (uint32_t)(ctx.edx); }
	// 0079505A mov ax, [ebx+0x02]
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x2u); ctx.eax = (ctx.eax & 0xFFFF0000u) | (uint16_t)(X86_MEM16(ea)); }
	// 0079505E push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 0079505F push edi
	{ uint32_t v = (uint32_t)(ctx.edi); X86_PUSH32(v); }
	// 00795060 mov edi, [ebp+0x08]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0x8u); ctx.edi = (uint32_t)(X86_MEM32(ea)); }
	// 00795063 mov [ebp-0x20], ecx
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFE0u); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 00795066 mov cl, [ecx+0x45C]
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x45Cu); ctx.ecx = (ctx.ecx & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 0079506C mov [ebp-0x18], cl
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFE8u); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.ecx)); }
	// 0079506F and eax, 0x7FF
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(0x7FFu); uint32_t r = (uint32_t)(a & b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795074 mov [ebp-0x28], eax
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFD8u); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 00795077 mov eax, [edi+0x14]
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x14u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 0079507A mov [ebp-0x10], eax
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF0u); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 0079507D xor eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a ^ b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 0079507F dec [ebx+0x26]
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x26u); uint8_t a = (uint8_t)(X86_MEM8(ea));  uint8_t r = (uint8_t)(a - 1); X86_MEM8(ea) = (uint8_t)(r); of = a == (uint8_t)(1u << 7); zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00795082 inc [ebx+0x27]
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x27u); uint8_t a = (uint8_t)(X86_MEM8(ea));  uint8_t r = (uint8_t)(a + 1); X86_MEM8(ea) = (uint8_t)(r); of = r == (uint8_t)(1u << 7); zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00795085 mov cx, [edi+0x22]
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x22u); ctx.ecx = (ctx.ecx & 0xFFFF0000u) | (uint16_t)(X86_MEM16(ea)); }
	// 00795089 and cx, 0xFFFD
	{ uint16_t a = (uint16_t)(((uint16_t)ctx.ecx)); uint16_t b = (uint16_t)(0xFFFFFFFDu); uint16_t r = (uint16_t)(a & b); ctx.ecx = (ctx.ecx & 0xFFFF0000u) | (uint16_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 15) & 1; pf = X86_PARITY(r); }
	// 0079508E or cx, 0x04
	{ uint16_t a = (uint16_t)(((uint16_t)ctx.ecx)); uint16_t b = (uint16_t)(0x4u); uint16_t r = (uint16_t)(a | b); ctx.ecx = (ctx.ecx & 0xFFFF0000u) | (uint16_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 15) & 1; pf = X86_PARITY(r); }
	// 00795092 mov [edi+0x22], cx
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x22u); X86_MEM16(ea) = (uint16_t)(((uint16_t)ctx.ecx)); }
	// 00795096 mov esi, [ebx+0x04]
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x4u); ctx.esi = (uint32_t)(X86_MEM32(ea)); }
	// 00795099 cmp esi, eax
	{ uint32_t a = (uint32_t)(ctx.esi), b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 0079509B mov [ebp-0x14], eax
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFECu); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 0079509E mov [ebp+0x0B], al
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xBu); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.eax)); }
	// 007950A1 mov [ebp-0x1C], eax
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFE4u); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 007950A4 mov [ebp-0x0C], eax
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF4u); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 007950A7 mov [ebp-0x08], eax
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF8u); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 007950AA jz 0x007950B5
	if ((uint32_t)ca == (uint32_t)cb) { goto loc_007950B5; }
	// 007950AC mov eax, [0x0092B260]
	{ uint32_t ea = (uint32_t)(0x92B260u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 007950B1 add esi, eax
	{ uint32_t a = (uint32_t)(ctx.esi); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a + b); ctx.esi = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007950B3 jmp 0x007950CE
	goto loc_007950CE;
loc_007950B5:
	// 007950B5 push [ebp-0x18]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFE8u); uint32_t v = (uint32_t)(X86_MEM32(ea)); X86_PUSH32(v); }
	// 007950B8 call 0x00794F77
	X86_PUSH32(0x7950BDu); sub_00794F77(ctx, base);
	// 007950BD mov esi, eax
	{ ctx.esi = (uint32_t)(ctx.eax); }
	// 007950BF mov eax, [esi+0x10]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x10u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 007950C2 xor eax, [ebx+0x08]
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x8u); uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(X86_MEM32(ea)); uint32_t r = (uint32_t)(a ^ b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007950C5 and eax, 0x0F
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(0xFu); uint32_t r = (uint32_t)(a & b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007950C8 xor eax, [esi+0x10]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x10u); uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(X86_MEM32(ea)); uint32_t r = (uint32_t)(a ^ b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007950CB mov [ebx+0x08], eax
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x8u); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
loc_007950CE:
	// 007950CE cmp byte ptr [ebx+0x11], 0x00
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x11u); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(0x0u); uint8_t r = (uint8_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 007950D2 mov [ebp-0x04], esi
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFCu); X86_MEM32(ea) = (uint32_t)(ctx.esi); }
	// 007950D5 jnz 0x0079513D
	if ((uint8_t)ca != (uint8_t)cb) { goto loc_0079513D; }
	// 007950D7 xor eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a ^ b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007950D9 mov al, 0xFE
	{ ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(0xFFFFFFFEu); }
	// 007950DB sub al, [ebp-0x18]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFE8u); uint8_t a = (uint8_t)(((uint8_t)ctx.eax)); uint8_t b = (uint8_t)(X86_MEM8(ea)); uint8_t r = (uint8_t)(a - b); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(r); cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 007950DE push eax
	{ uint32_t v = (uint32_t)(ctx.eax); X86_PUSH32(v); }
	// 007950DF call 0x00794F77
	X86_PUSH32(0x7950E4u); sub_00794F77(ctx, base);
	// 007950E4 mov ecx, [edi+0x28]
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x28u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 007950E7 push [ebp-0x18]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFE8u); uint32_t v = (uint32_t)(X86_MEM32(ea)); X86_PUSH32(v); }
	// 007950EA mov [eax], ecx
	{ uint32_t ea = (uint32_t)(ctx.eax); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 007950EC mov ecx, [edi+0x2C]
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x2Cu); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 007950EF mov [ebp-0x24], eax
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFDCu); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 007950F2 mov [eax+0x04], ecx
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x4u); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 007950F5 call 0x00794F77
	X86_PUSH32(0x7950FAu); sub_00794F77(ctx, base);
	// 007950FA mov esi, eax
	{ ctx.esi = (uint32_t)(ctx.eax); }
	// 007950FC mov eax, [ebp-0x04]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFCu); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 007950FF mov ecx, [eax]
	{ uint32_t ea = (uint32_t)(ctx.eax); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00795101 and ecx, 0x3FFFF
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(0x3FFFFu); uint32_t r = (uint32_t)(a & b); ctx.ecx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795107 or ecx, 0xE2E00000
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(0xE2E00000u); uint32_t r = (uint32_t)(a | b); ctx.ecx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 0079510D mov [eax], ecx
	{ uint32_t ea = (uint32_t)(ctx.eax); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 0079510F mov ecx, [ebp-0x24]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFDCu); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00795112 mov edx, [ecx+0x10]
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x10u); ctx.edx = (uint32_t)(X86_MEM32(ea)); }
	// 00795115 mov [eax+0x04], edx
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x4u); X86_MEM32(ea) = (uint32_t)(ctx.edx); }
	// 00795118 mov edx, [esi+0x10]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x10u); ctx.edx = (uint32_t)(X86_MEM32(ea)); }
	// 0079511B mov [eax+0x08], edx
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x8u); X86_MEM32(ea) = (uint32_t)(ctx.edx); }
	// 0079511E mov ecx, [ecx+0x10]
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x10u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00795121 add ecx, 0x07
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(0x7u); uint32_t r = (uint32_t)(a + b); ctx.ecx = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795124 mov byte ptr [ebp+0x0B], 0x02
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xBu); X86_MEM8(ea) = (uint8_t)(0x2u); }
	// 00795128 mov [eax+0x0C], ecx
	{ uint32_t ea = (uint32_t)(ctx.eax + 0xCu); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 0079512B mov [eax+0x14], ebx
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x14u); X86_MEM32(ea) = (uint32_t)(ctx.ebx); }
	// 0079512E mov byte ptr [eax+0x1C], 0x00
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x1Cu); X86_MEM8(ea) = (uint8_t)(0x0u); }
	// 00795132 mov byte ptr [eax+0x1E], 0x01
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x1Eu); X86_MEM8(ea) = (uint8_t)(0x1u); }
	// 00795136 mov byte ptr [eax+0x1D], 0x00
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x1Du); X86_MEM8(ea) = (uint8_t)(0x0u); }
	// 0079513A mov [eax+0x18], edi
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x18u); X86_MEM32(ea) = (uint32_t)(ctx.edi); }
loc_0079513D:
	// 0079513D cmp dword ptr [ebp-0x10], 0x00
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF0u); uint32_t a = (uint32_t)(X86_MEM32(ea)), b = (uint32_t)(0x0u); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795141 jz 0x00795159
	if ((uint32_t)ca == (uint32_t)cb) { goto loc_00795159; }
	// 00795143 push 0x00
	{ uint32_t v = (uint32_t)(0x0u); X86_PUSH32(v); }
	// 00795145 push [ebp-0x10]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF0u); uint32_t v = (uint32_t)(X86_MEM32(ea)); X86_PUSH32(v); }
	// 00795148 push [edi+0x18]
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x18u); uint32_t v = (uint32_t)(X86_MEM32(ea)); X86_PUSH32(v); }
	// 0079514B call [0x0092CCCC]
	X86_PUSH32(0x795151u); x86_kernel(ctx, base, 175);
	// 00795151 mov eax, [edi+0x18]
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x18u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00795154 mov [ebp-0x24], eax
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFDCu); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 00795157 jmp 0x0079515D
	goto loc_0079515D;
loc_00795159:
	// 00795159 mov byte ptr [edi+0x1C], 0x01
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x1Cu); X86_MEM8(ea) = (uint8_t)(0x1u); }
loc_0079515D:
	// 0079515D cmp dword ptr [ebp-0x10], 0x00
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF0u); uint32_t a = (uint32_t)(X86_MEM32(ea)), b = (uint32_t)(0x0u); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795161 jz 0x00795278
	if ((uint32_t)ca == (uint32_t)cb) { goto loc_00795278; }
loc_00795167:
	// 00795167 lea eax, [ebp-0x14]
	ctx.eax = (uint32_t)((uint32_t)(ctx.ebp + 0xFFFFFFECu));
	// 0079516A push eax
	{ uint32_t v = (uint32_t)(ctx.eax); X86_PUSH32(v); }
	// 0079516B lea edx, [ebp-0x10]
	ctx.edx = (uint32_t)((uint32_t)(ctx.ebp + 0xFFFFFFF0u));
	// 0079516E lea ecx, [ebp-0x24]
	ctx.ecx = (uint32_t)((uint32_t)(ctx.ebp + 0xFFFFFFDCu));
	// 00795171 call 0x00795015
	X86_PUSH32(0x795176u); sub_00795015(ctx, base);
	// 00795176 mov [ebp-0x04], eax
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFCu); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
loc_00795179:
	// 00795179 mov edx, [ebp-0x14]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFECu); ctx.edx = (uint32_t)(X86_MEM32(ea)); }
	// 0079517C mov eax, [ebp-0x0C]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF4u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 0079517F mov ecx, [ebp-0x28]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFD8u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00795182 add eax, edx
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(ctx.edx); uint32_t r = (uint32_t)(a + b); ctx.eax = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795184 cmp eax, ecx
	{ uint32_t a = (uint32_t)(ctx.eax), b = (uint32_t)(ctx.ecx); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795186 jnb 0x0079519A
	if ((uint32_t)ca >= (uint32_t)cb) { goto loc_0079519A; }
	// 00795188 test edx, edx
	{ uint32_t a = (uint32_t)(ctx.edx), b = (uint32_t)(ctx.edx); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 0079518A jz 0x00795252
	if (((uint32_t)(ca & cb)) == 0) { goto loc_00795252; }
	// 00795190 cmp dword ptr [ebp-0x10], 0x00
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF0u); uint32_t a = (uint32_t)(X86_MEM32(ea)), b = (uint32_t)(0x0u); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795194 jnz 0x00795252
	if ((uint32_t)ca != (uint32_t)cb) { goto loc_00795252; }
loc_0079519A:
	// 0079519A cmp dword ptr [ebp-0x0C], 0x00
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF4u); uint32_t a = (uint32_t)(X86_MEM32(ea)), b = (uint32_t)(0x0u); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 0079519E jz 0x007951C2
	if ((uint32_t)ca == (uint32_t)cb) { goto loc_007951C2; }
	// 007951A0 sub ecx, [ebp-0x0C]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF4u); uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(X86_MEM32(ea)); uint32_t r = (uint32_t)(a - b); ctx.ecx = (uint32_t)(r); cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007951A3 mov eax, [ebp-0x1C]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFE4u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 007951A6 cmp edx, ecx
	{ uint32_t a = (uint32_t)(ctx.edx), b = (uint32_t)(ctx.ecx); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007951A8 mov [esi+0x04], eax
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x4u); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 007951AB jnb 0x007951AF
	if ((uint32_t)ca >= (uint32_t)cb) { goto loc_007951AF; }
	// 007951AD mov ecx, edx
	{ ctx.ecx = (uint32_t)(ctx.edx); }
loc_007951AF:
	// 007951AF mov al, [ebp-0x0C]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF4u); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 007951B2 add [ebp-0x04], ecx
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFCu); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(ctx.ecx); uint32_t r = (uint32_t)(a + b); X86_MEM32(ea) = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007951B5 add al, cl
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.eax)); uint8_t b = (uint8_t)(((uint8_t)ctx.ecx)); uint8_t r = (uint8_t)(a + b); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 007951B7 sub edx, ecx
	{ uint32_t a = (uint32_t)(ctx.edx); uint32_t b = (uint32_t)(ctx.ecx); uint32_t r = (uint32_t)(a - b); ctx.edx = (uint32_t)(r); cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007951B9 and dword ptr [ebp-0x0C], 0x00
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF4u); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(0x0u); uint32_t r = (uint32_t)(a & b); X86_MEM32(ea) = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007951BD mov [esi+0x1D], al
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x1Du); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.eax)); }
	// 007951C0 jmp 0x007951E0
	goto loc_007951E0;
loc_007951C2:
	// 007951C2 cmp edx, ecx
	{ uint32_t a = (uint32_t)(ctx.edx), b = (uint32_t)(ctx.ecx); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007951C4 mov eax, [ebp-0x04]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFCu); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 007951C7 mov [esi+0x04], eax
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x4u); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 007951CA jnb 0x007951D8
	if ((uint32_t)ca >= (uint32_t)cb) { goto loc_007951D8; }
	// 007951CC add [ebp-0x04], edx
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFCu); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(ctx.edx); uint32_t r = (uint32_t)(a + b); X86_MEM32(ea) = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007951CF and dword ptr [ebp-0x14], 0x00
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFECu); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(0x0u); uint32_t r = (uint32_t)(a & b); X86_MEM32(ea) = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007951D3 mov [esi+0x1D], dl
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x1Du); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.edx)); }
	// 007951D6 jmp 0x007951E3
	goto loc_007951E3;
loc_007951D8:
	// 007951D8 add [ebp-0x04], ecx
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFCu); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(ctx.ecx); uint32_t r = (uint32_t)(a + b); X86_MEM32(ea) = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007951DB mov [esi+0x1D], cl
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x1Du); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.ecx)); }
	// 007951DE sub edx, ecx
	{ uint32_t a = (uint32_t)(ctx.edx); uint32_t b = (uint32_t)(ctx.ecx); uint32_t r = (uint32_t)(a - b); ctx.edx = (uint32_t)(r); cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
loc_007951E0:
	// 007951E0 mov [ebp-0x14], edx
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFECu); X86_MEM32(ea) = (uint32_t)(ctx.edx); }
loc_007951E3:
	// 007951E3 mov eax, [ebp-0x04]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFCu); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 007951E6 mov ecx, [esi]
	{ uint32_t ea = (uint32_t)(ctx.esi); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 007951E8 xor byte ptr [ebp+0x0B], 0x01
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xBu); uint8_t a = (uint8_t)(X86_MEM8(ea)); uint8_t b = (uint8_t)(0x1u); uint8_t r = (uint8_t)(a ^ b); X86_MEM8(ea) = (uint8_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 007951EC dec eax
	{ uint32_t a = (uint32_t)(ctx.eax);  uint32_t r = (uint32_t)(a - 1); ctx.eax = (uint32_t)(r); of = a == (uint32_t)(1u << 31); zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007951ED mov [esi+0x0C], eax
	{ uint32_t ea = (uint32_t)(ctx.esi + 0xCu); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 007951F0 movzx eax, byte ptr [ebp+0x0B]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xBu); ctx.eax = (uint32_t)((uint8_t)(X86_MEM8(ea))); }
	// 007951F4 push [ebp-0x18]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFE8u); uint32_t v = (uint32_t)(X86_MEM32(ea)); X86_PUSH32(v); }
	// 007951F7 and ecx, 0xFFBFFFF
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(0xFFBFFFFu); uint32_t r = (uint32_t)(a & b); ctx.ecx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007951FD or ecx, 0xE0000000
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(0xE0000000u); uint32_t r = (uint32_t)(a | b); ctx.ecx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795203 shl eax, 0x18
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t c = (uint32_t)(0x18u) & 31; if (c) { uint32_t r = (uint32_t)((uint32_t)a << c); cf = c <= 32 ? ((uint32_t)a >> (32 - c)) & 1 : 0; of = ((uint32_t)(r >> 31) & 1) ^ cf; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); ctx.eax = (uint32_t)(r); } }
	// 00795206 xor eax, ecx
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(ctx.ecx); uint32_t r = (uint32_t)(a ^ b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795208 and eax, 0x3000000
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(0x3000000u); uint32_t r = (uint32_t)(a & b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 0079520D xor eax, ecx
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(ctx.ecx); uint32_t r = (uint32_t)(a ^ b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 0079520F mov [esi], ecx
	{ uint32_t ea = (uint32_t)(ctx.esi); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 00795211 or eax, 0xE00000
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(0xE00000u); uint32_t r = (uint32_t)(a | b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795216 xor ecx, ecx
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(ctx.ecx); uint32_t r = (uint32_t)(a ^ b); ctx.ecx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795218 mov [esi], eax
	{ uint32_t ea = (uint32_t)(ctx.esi); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 0079521A mov [esi+0x14], ebx
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x14u); X86_MEM32(ea) = (uint32_t)(ctx.ebx); }
	// 0079521D mov byte ptr [esi+0x1C], 0x00
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x1Cu); X86_MEM8(ea) = (uint8_t)(0x0u); }
	// 00795221 mov byte ptr [esi+0x1E], 0x00
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x1Eu); X86_MEM8(ea) = (uint8_t)(0x0u); }
	// 00795225 mov cl, [edi+0x1C]
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x1Cu); ctx.ecx = (ctx.ecx & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 00795228 and eax, 0xF3E7FFFF
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(0xF3E7FFFFu); uint32_t r = (uint32_t)(a & b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 0079522D mov [esi+0x18], edi
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x18u); X86_MEM32(ea) = (uint32_t)(ctx.edi); }
	// 00795230 mov [ebp-0x08], esi
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF8u); X86_MEM32(ea) = (uint32_t)(ctx.esi); }
	// 00795233 and ecx, 0x03
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(0x3u); uint32_t r = (uint32_t)(a & b); ctx.ecx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795236 shl ecx, 0x13
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t c = (uint32_t)(0x13u) & 31; if (c) { uint32_t r = (uint32_t)((uint32_t)a << c); cf = c <= 32 ? ((uint32_t)a >> (32 - c)) & 1 : 0; of = ((uint32_t)(r >> 31) & 1) ^ cf; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); ctx.ecx = (uint32_t)(r); } }
	// 00795239 or ecx, eax
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a | b); ctx.ecx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 0079523B mov [esi], ecx
	{ uint32_t ea = (uint32_t)(ctx.esi); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 0079523D call 0x00794F77
	X86_PUSH32(0x795242u); sub_00794F77(ctx, base);
	// 00795242 mov ecx, [ebp-0x08]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF8u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00795245 mov esi, eax
	{ ctx.esi = (uint32_t)(ctx.eax); }
	// 00795247 mov eax, [esi+0x10]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x10u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 0079524A mov [ecx+0x08], eax
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x8u); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 0079524D jmp 0x00795179
	X86_BARRIER();
	goto loc_00795179;
loc_00795252:
	// 00795252 cmp dword ptr [ebp-0x10], 0x00
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF0u); uint32_t a = (uint32_t)(X86_MEM32(ea)), b = (uint32_t)(0x0u); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795256 mov eax, [ebp-0x04]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFCu); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00795259 mov [ebp-0x1C], eax
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFE4u); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 0079525C mov [ebp-0x0C], edx
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF4u); X86_MEM32(ea) = (uint32_t)(ctx.edx); }
	// 0079525F jnz 0x00795167
	if ((uint32_t)ca != (uint32_t)cb) { X86_BARRIER(); goto loc_00795167; }
	// 00795265 cmp dword ptr [ebp-0x08], 0x00
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF8u); uint32_t a = (uint32_t)(X86_MEM32(ea)), b = (uint32_t)(0x0u); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795269 jz 0x00795278
	if ((uint32_t)ca == (uint32_t)cb) { goto loc_00795278; }
	// 0079526B cmp byte ptr [edi+0x1D], 0x00
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x1Du); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(0x0u); uint8_t r = (uint8_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 0079526F jz 0x00795278
	if ((uint8_t)ca == (uint8_t)cb) { goto loc_00795278; }
	// 00795271 mov eax, [ebp-0x08]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF8u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00795274 or byte ptr [eax+0x02], 0x04
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x2u); uint8_t a = (uint8_t)(X86_MEM8(ea)); uint8_t b = (uint8_t)(0x4u); uint8_t r = (uint8_t)(a | b); X86_MEM8(ea) = (uint8_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
loc_00795278:
	// 00795278 cmp byte ptr [ebx+0x11], 0x00
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x11u); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(0x0u); uint8_t r = (uint8_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 0079527C jnz 0x007952E8
	if ((uint8_t)ca != (uint8_t)cb) { goto loc_007952E8; }
	// 0079527E and byte ptr [esi+0x02], 0xFB
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x2u); uint8_t a = (uint8_t)(X86_MEM8(ea)); uint8_t b = (uint8_t)(0xFFFFFFFBu); uint8_t r = (uint8_t)(a & b); X86_MEM8(ea) = (uint8_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00795282 mov ecx, [esi]
	{ uint32_t ea = (uint32_t)(ctx.esi); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00795284 xor eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a ^ b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795286 cmp byte ptr [edi+0x1C], 0x02
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x1Cu); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(0x2u); uint8_t r = (uint8_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 0079528A push [ebp-0x18]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFE8u); uint32_t v = (uint32_t)(X86_MEM32(ea)); X86_PUSH32(v); }
	// 0079528D setnz al
	{ ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ca != (uint8_t)cb) ? 1u : 0u); }
	// 00795290 mov [ebp-0x08], esi
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF8u); X86_MEM32(ea) = (uint32_t)(ctx.esi); }
	// 00795293 inc eax
	{ uint32_t a = (uint32_t)(ctx.eax);  uint32_t r = (uint32_t)(a + 1); ctx.eax = (uint32_t)(r); of = r == (uint32_t)(1u << 31); zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795294 shl eax, 0x13
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t c = (uint32_t)(0x13u) & 31; if (c) { uint32_t r = (uint32_t)((uint32_t)a << c); cf = c <= 32 ? ((uint32_t)a >> (32 - c)) & 1 : 0; of = ((uint32_t)(r >> 31) & 1) ^ cf; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); ctx.eax = (uint32_t)(r); } }
	// 00795297 xor eax, ecx
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(ctx.ecx); uint32_t r = (uint32_t)(a ^ b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795299 and eax, 0x180000
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(0x180000u); uint32_t r = (uint32_t)(a & b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 0079529E xor eax, ecx
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(ctx.ecx); uint32_t r = (uint32_t)(a ^ b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007952A0 xor ecx, ecx
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(ctx.ecx); uint32_t r = (uint32_t)(a ^ b); ctx.ecx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007952A2 mov [esi], eax
	{ uint32_t ea = (uint32_t)(ctx.esi); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 007952A4 mov cl, [edi+0x1E]
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x1Eu); ctx.ecx = (ctx.ecx & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 007952A7 and dword ptr [esi+0x04], 0x00
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x4u); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(0x0u); uint32_t r = (uint32_t)(a & b); X86_MEM32(ea) = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007952AB and dword ptr [esi+0x0C], 0x00
	{ uint32_t ea = (uint32_t)(ctx.esi + 0xCu); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(0x0u); uint32_t r = (uint32_t)(a & b); X86_MEM32(ea) = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007952AF and eax, 0x1FFFFF
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(0x1FFFFFu); uint32_t r = (uint32_t)(a & b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007952B4 mov [esi+0x14], ebx
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x14u); X86_MEM32(ea) = (uint32_t)(ctx.ebx); }
	// 007952B7 mov byte ptr [esi+0x1C], 0x02
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x1Cu); X86_MEM8(ea) = (uint8_t)(0x2u); }
	// 007952BB mov byte ptr [esi+0x1E], 0x02
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x1Eu); X86_MEM8(ea) = (uint8_t)(0x2u); }
	// 007952BF and ecx, 0x07
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(0x7u); uint32_t r = (uint32_t)(a & b); ctx.ecx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007952C2 or ecx, 0xFFFFFF18
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(0xFFFFFF18u); uint32_t r = (uint32_t)(a | b); ctx.ecx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007952C8 shl ecx, 0x15
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t c = (uint32_t)(0x15u) & 31; if (c) { uint32_t r = (uint32_t)((uint32_t)a << c); cf = c <= 32 ? ((uint32_t)a >> (32 - c)) & 1 : 0; of = ((uint32_t)(r >> 31) & 1) ^ cf; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); ctx.ecx = (uint32_t)(r); } }
	// 007952CB or ecx, eax
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a | b); ctx.ecx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007952CD mov [esi], ecx
	{ uint32_t ea = (uint32_t)(ctx.esi); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 007952CF mov [esi+0x18], edi
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x18u); X86_MEM32(ea) = (uint32_t)(ctx.edi); }
	// 007952D2 mov byte ptr [esi+0x1D], 0x00
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x1Du); X86_MEM8(ea) = (uint8_t)(0x0u); }
	// 007952D6 call 0x00794F77
	X86_PUSH32(0x7952DBu); sub_00794F77(ctx, base);
	// 007952DB mov ecx, [ebp-0x08]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF8u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 007952DE mov esi, eax
	{ ctx.esi = (uint32_t)(ctx.eax); }
	// 007952E0 mov eax, [esi+0x10]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x10u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 007952E3 mov [ecx+0x08], eax
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x8u); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 007952E6 jmp 0x00795300
	goto loc_00795300;
loc_007952E8:
	// 007952E8 movzx ecx, byte ptr [edi+0x1E]
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x1Eu); ctx.ecx = (uint32_t)((uint8_t)(X86_MEM8(ea))); }
	// 007952EC mov eax, [ebp-0x08]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF8u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 007952EF shl ecx, 0x15
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t c = (uint32_t)(0x15u) & 31; if (c) { uint32_t r = (uint32_t)((uint32_t)a << c); cf = c <= 32 ? ((uint32_t)a >> (32 - c)) & 1 : 0; of = ((uint32_t)(r >> 31) & 1) ^ cf; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); ctx.ecx = (uint32_t)(r); } }
	// 007952F2 xor ecx, [eax]
	{ uint32_t ea = (uint32_t)(ctx.eax); uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(X86_MEM32(ea)); uint32_t r = (uint32_t)(a ^ b); ctx.ecx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007952F4 mov byte ptr [eax+0x1C], 0x02
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x1Cu); X86_MEM8(ea) = (uint8_t)(0x2u); }
	// 007952F8 and ecx, 0xE00000
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(0xE00000u); uint32_t r = (uint32_t)(a & b); ctx.ecx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007952FE xor [eax], ecx
	{ uint32_t ea = (uint32_t)(ctx.eax); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(ctx.ecx); uint32_t r = (uint32_t)(a ^ b); X86_MEM32(ea) = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
loc_00795300:
	// 00795300 mov byte ptr [esi+0x1E], 0x03
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x1Eu); X86_MEM8(ea) = (uint8_t)(0x3u); }
	// 00795304 mov ax, [edi+0x14]
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x14u); ctx.eax = (ctx.eax & 0xFFFF0000u) | (uint16_t)(X86_MEM16(ea)); }
	// 00795308 and dword ptr [edi+0x14], 0x00
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x14u); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(0x0u); uint32_t r = (uint32_t)(a & b); X86_MEM32(ea) = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 0079530C mov [edi+0x20], ax
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x20u); X86_MEM16(ea) = (uint16_t)(((uint16_t)ctx.eax)); }
	// 00795310 cmp byte ptr [ebx+0x20], 0x00
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x20u); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(0x0u); uint8_t r = (uint8_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00795314 mov eax, [esi+0x10]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x10u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00795317 mov [ebx+0x04], eax
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x4u); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 0079531A jnz 0x00795320
	if ((uint8_t)ca != (uint8_t)cb) { goto loc_00795320; }
	// 0079531C and byte ptr [ebx+0x01], 0xBF
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x1u); uint8_t a = (uint8_t)(X86_MEM8(ea)); uint8_t b = (uint8_t)(0xFFFFFFBFu); uint8_t r = (uint8_t)(a & b); X86_MEM8(ea) = (uint8_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
loc_00795320:
	// 00795320 mov bl, [ebx+0x11]
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x11u); ctx.ebx = (ctx.ebx & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 00795323 test bl, bl
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.ebx)), b = (uint8_t)(((uint8_t)ctx.ebx)); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00795325 jnz 0x00795335
	if (((uint8_t)(ca & cb)) != 0) { goto loc_00795335; }
	// 00795327 mov eax, [ebp-0x20]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFE0u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 0079532A mov eax, [eax]
	{ uint32_t ea = (uint32_t)(ctx.eax); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 0079532C mov dword ptr [eax+0x08], 0x02
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x8u); X86_MEM32(ea) = (uint32_t)(0x2u); }
	// 00795333 jmp 0x00795346
	goto loc_00795346;
loc_00795335:
	// 00795335 cmp bl, 0x02
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.ebx)), b = (uint8_t)(0x2u); uint8_t r = (uint8_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00795338 jnz 0x00795346
	if ((uint8_t)ca != (uint8_t)cb) { goto loc_00795346; }
	// 0079533A mov eax, [ebp-0x20]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFE0u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 0079533D mov eax, [eax]
	{ uint32_t ea = (uint32_t)(ctx.eax); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 0079533F mov dword ptr [eax+0x08], 0x04
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x8u); X86_MEM32(ea) = (uint32_t)(0x4u); }
loc_00795346:
	// 00795346 pop edi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.edi = (uint32_t)(v); }
	// 00795347 pop esi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.esi = (uint32_t)(v); }
	// 00795348 pop ebx
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.ebx = (uint32_t)(v); }
	// 00795349 leave
	ctx.esp = ctx.ebp; ctx.ebp = X86_MEM32(ctx.esp); ctx.esp += 4;
	// 0079534A ret 0x04
	ctx.esp += 8; return;
}
X86_WEAK_FUNC(sub_0079504F, __imp__sub_0079504F)

X86_FUNC(__imp__sub_0079534D) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 0079534D push ebp
	{ uint32_t v = (uint32_t)(ctx.ebp); X86_PUSH32(v); }
	// 0079534E mov ebp, esp
	{ ctx.ebp = (uint32_t)(ctx.esp); }
	// 00795350 push ecx
	{ uint32_t v = (uint32_t)(ctx.ecx); X86_PUSH32(v); }
	// 00795351 push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 00795352 mov esi, edx
	{ ctx.esi = (uint32_t)(ctx.edx); }
	// 00795354 cmp dword ptr [esi+0x28], 0x00
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x28u); uint32_t a = (uint32_t)(X86_MEM32(ea)), b = (uint32_t)(0x0u); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795358 mov [ebp-0x04], ecx
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFCu); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 0079535B jz 0x0079539D
	if ((uint32_t)ca == (uint32_t)cb) { goto loc_0079539D; }
	// 0079535D push ebx
	{ uint32_t v = (uint32_t)(ctx.ebx); X86_PUSH32(v); }
loc_0079535E:
	// 0079535E mov eax, [esi+0x28]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x28u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00795361 mov dx, [esi+0x24]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x24u); ctx.edx = (ctx.edx & 0xFFFF0000u) | (uint16_t)(X86_MEM16(ea)); }
	// 00795365 movzx ebx, word ptr [eax+0x20]
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x20u); ctx.ebx = (uint32_t)((uint16_t)(X86_MEM16(ea))); }
	// 00795369 movzx ecx, dx
	{ ctx.ecx = (uint32_t)((uint16_t)(((uint16_t)ctx.edx))); }
	// 0079536C add ecx, ebx
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(ctx.ebx); uint32_t r = (uint32_t)(a + b); ctx.ecx = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 0079536E cmp ecx, 0x03
	{ uint32_t a = (uint32_t)(ctx.ecx), b = (uint32_t)(0x3u); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795371 jnle 0x0079539C
	if ((int32_t)ca > (int32_t)cb) { goto loc_0079539C; }
	// 00795373 mov ecx, [eax+0x24]
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x24u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00795376 test ecx, ecx
	{ uint32_t a = (uint32_t)(ctx.ecx), b = (uint32_t)(ctx.ecx); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795378 mov [esi+0x28], ecx
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x28u); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 0079537B jnz 0x00795380
	if (((uint32_t)(ca & cb)) != 0) { goto loc_00795380; }
	// 0079537D and [esi+0x2C], ecx
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x2Cu); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(ctx.ecx); uint32_t r = (uint32_t)(a & b); X86_MEM32(ea) = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
loc_00795380:
	// 00795380 mov cx, [eax+0x20]
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x20u); ctx.ecx = (ctx.ecx & 0xFFFF0000u) | (uint16_t)(X86_MEM16(ea)); }
	// 00795384 add cx, dx
	{ uint16_t a = (uint16_t)(((uint16_t)ctx.ecx)); uint16_t b = (uint16_t)(((uint16_t)ctx.edx)); uint16_t r = (uint16_t)(a + b); ctx.ecx = (ctx.ecx & 0xFFFF0000u) | (uint16_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 15) & 1; zf = r == 0; sf = (uint32_t)(r >> 15) & 1; pf = X86_PARITY(r); }
	// 00795387 mov [esi+0x24], cx
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x24u); X86_MEM16(ea) = (uint16_t)(((uint16_t)ctx.ecx)); }
	// 0079538B mov ecx, [ebp-0x04]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFCu); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 0079538E push eax
	{ uint32_t v = (uint32_t)(ctx.eax); X86_PUSH32(v); }
	// 0079538F mov edx, esi
	{ ctx.edx = (uint32_t)(ctx.esi); }
	// 00795391 call 0x0079504F
	X86_PUSH32(0x795396u); sub_0079504F(ctx, base);
	// 00795396 cmp dword ptr [esi+0x28], 0x00
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x28u); uint32_t a = (uint32_t)(X86_MEM32(ea)), b = (uint32_t)(0x0u); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 0079539A jnz 0x0079535E
	if ((uint32_t)ca != (uint32_t)cb) { X86_BARRIER(); goto loc_0079535E; }
loc_0079539C:
	// 0079539C pop ebx
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.ebx = (uint32_t)(v); }
loc_0079539D:
	// 0079539D pop esi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.esi = (uint32_t)(v); }
	// 0079539E leave
	ctx.esp = ctx.ebp; ctx.ebp = X86_MEM32(ctx.esp); ctx.esp += 4;
	// 0079539F ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_0079534D, __imp__sub_0079534D)

X86_FUNC(__imp__sub_007953A0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 007953A0 push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 007953A1 mov esi, ecx
	{ ctx.esi = (uint32_t)(ctx.ecx); }
	// 007953A3 cmp dword ptr [esi+0x424], 0x00
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x424u); uint32_t a = (uint32_t)(X86_MEM32(ea)), b = (uint32_t)(0x0u); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007953AA jz 0x007953EB
	if ((uint32_t)ca == (uint32_t)cb) { goto loc_007953EB; }
	// 007953AC push edi
	{ uint32_t v = (uint32_t)(ctx.edi); X86_PUSH32(v); }
loc_007953AD:
	// 007953AD mov edi, [esi+0x424]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x424u); ctx.edi = (uint32_t)(X86_MEM32(ea)); }
	// 007953B3 xor eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a ^ b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007953B5 mov ax, [edi+0x20]
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x20u); ctx.eax = (ctx.eax & 0xFFFF0000u) | (uint16_t)(X86_MEM16(ea)); }
	// 007953B9 push eax
	{ uint32_t v = (uint32_t)(ctx.eax); X86_PUSH32(v); }
	// 007953BA call 0x00794FC4
	X86_PUSH32(0x7953BFu); sub_00794FC4(ctx, base);
	// 007953BF test al, al
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.eax)), b = (uint8_t)(((uint8_t)ctx.eax)); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 007953C1 jz 0x007953EA
	if (((uint8_t)(ca & cb)) == 0) { goto loc_007953EA; }
	// 007953C3 mov eax, [edi+0x24]
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x24u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 007953C6 test eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax), b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007953C8 mov [esi+0x424], eax
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x424u); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 007953CE jnz 0x007953D6
	if (((uint32_t)(ca & cb)) != 0) { goto loc_007953D6; }
	// 007953D0 and [esi+0x428], eax
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x428u); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a & b); X86_MEM32(ea) = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
loc_007953D6:
	// 007953D6 mov edx, [edi+0x10]
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x10u); ctx.edx = (uint32_t)(X86_MEM32(ea)); }
	// 007953D9 push edi
	{ uint32_t v = (uint32_t)(ctx.edi); X86_PUSH32(v); }
	// 007953DA mov ecx, esi
	{ ctx.ecx = (uint32_t)(ctx.esi); }
	// 007953DC call 0x0079504F
	X86_PUSH32(0x7953E1u); sub_0079504F(ctx, base);
	// 007953E1 cmp dword ptr [esi+0x424], 0x00
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x424u); uint32_t a = (uint32_t)(X86_MEM32(ea)), b = (uint32_t)(0x0u); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007953E8 jnz 0x007953AD
	if ((uint32_t)ca != (uint32_t)cb) { X86_BARRIER(); goto loc_007953AD; }
loc_007953EA:
	// 007953EA pop edi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.edi = (uint32_t)(v); }
loc_007953EB:
	// 007953EB pop esi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.esi = (uint32_t)(v); }
	// 007953EC ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_007953A0, __imp__sub_007953A0)

X86_FUNC(__imp__sub_007953ED) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 007953ED push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 007953EE mov esi, ecx
	{ ctx.esi = (uint32_t)(ctx.ecx); }
	// 007953F0 cmp dword ptr [esi+0x41C], 0x00
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x41Cu); uint32_t a = (uint32_t)(X86_MEM32(ea)), b = (uint32_t)(0x0u); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007953F7 jz 0x00795438
	if ((uint32_t)ca == (uint32_t)cb) { goto loc_00795438; }
	// 007953F9 push edi
	{ uint32_t v = (uint32_t)(ctx.edi); X86_PUSH32(v); }
loc_007953FA:
	// 007953FA mov edi, [esi+0x41C]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x41Cu); ctx.edi = (uint32_t)(X86_MEM32(ea)); }
	// 00795400 xor eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a ^ b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795402 mov ax, [edi+0x20]
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x20u); ctx.eax = (ctx.eax & 0xFFFF0000u) | (uint16_t)(X86_MEM16(ea)); }
	// 00795406 push eax
	{ uint32_t v = (uint32_t)(ctx.eax); X86_PUSH32(v); }
	// 00795407 call 0x00794F9E
	X86_PUSH32(0x79540Cu); sub_00794F9E(ctx, base);
	// 0079540C test al, al
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.eax)), b = (uint8_t)(((uint8_t)ctx.eax)); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 0079540E jz 0x00795437
	if (((uint8_t)(ca & cb)) == 0) { goto loc_00795437; }
	// 00795410 mov eax, [edi+0x24]
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x24u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00795413 test eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax), b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795415 mov [esi+0x41C], eax
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x41Cu); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 0079541B jnz 0x00795423
	if (((uint32_t)(ca & cb)) != 0) { goto loc_00795423; }
	// 0079541D and [esi+0x420], eax
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x420u); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a & b); X86_MEM32(ea) = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
loc_00795423:
	// 00795423 mov edx, [edi+0x10]
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x10u); ctx.edx = (uint32_t)(X86_MEM32(ea)); }
	// 00795426 push edi
	{ uint32_t v = (uint32_t)(ctx.edi); X86_PUSH32(v); }
	// 00795427 mov ecx, esi
	{ ctx.ecx = (uint32_t)(ctx.esi); }
	// 00795429 call 0x0079504F
	X86_PUSH32(0x79542Eu); sub_0079504F(ctx, base);
	// 0079542E cmp dword ptr [esi+0x41C], 0x00
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x41Cu); uint32_t a = (uint32_t)(X86_MEM32(ea)), b = (uint32_t)(0x0u); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795435 jnz 0x007953FA
	if ((uint32_t)ca != (uint32_t)cb) { X86_BARRIER(); goto loc_007953FA; }
loc_00795437:
	// 00795437 pop edi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.edi = (uint32_t)(v); }
loc_00795438:
	// 00795438 pop esi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.esi = (uint32_t)(v); }
	// 00795439 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_007953ED, __imp__sub_007953ED)

X86_FUNC(__imp__sub_0079543A) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 0079543A mov eax, [esp+0x04]
	{ uint32_t ea = (uint32_t)(ctx.esp + 0x4u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 0079543E cmp word ptr [eax+0x20], 0x03
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x20u); uint16_t a = (uint16_t)(X86_MEM16(ea)), b = (uint16_t)(0x3u); uint16_t r = (uint16_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 15) & 1; zf = r == 0; sf = (uint32_t)(r >> 15) & 1; pf = X86_PARITY(r); }
	// 00795443 jbe 0x0079544C
	if ((uint16_t)ca <= (uint16_t)cb) { goto loc_0079544C; }
	// 00795445 mov eax, 0x80000500
	{ ctx.eax = (uint32_t)(0x80000500u); }
	// 0079544A jmp 0x0079546A
	goto loc_0079546A;
loc_0079544C:
	// 0079544C push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 0079544D mov esi, [edx+0x2C]
	{ uint32_t ea = (uint32_t)(ctx.edx + 0x2Cu); ctx.esi = (uint32_t)(X86_MEM32(ea)); }
	// 00795450 test esi, esi
	{ uint32_t a = (uint32_t)(ctx.esi), b = (uint32_t)(ctx.esi); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795452 jz 0x00795459
	if (((uint32_t)(ca & cb)) == 0) { goto loc_00795459; }
	// 00795454 mov [esi+0x24], eax
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x24u); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 00795457 jmp 0x0079545C
	goto loc_0079545C;
loc_00795459:
	// 00795459 mov [edx+0x28], eax
	{ uint32_t ea = (uint32_t)(ctx.edx + 0x28u); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
loc_0079545C:
	// 0079545C mov [edx+0x2C], eax
	{ uint32_t ea = (uint32_t)(ctx.edx + 0x2Cu); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 0079545F call 0x0079534D
	X86_PUSH32(0x795464u); sub_0079534D(ctx, base);
	// 00795464 mov eax, 0x40000000
	{ ctx.eax = (uint32_t)(0x40000000u); }
	// 00795469 pop esi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.esi = (uint32_t)(v); }
loc_0079546A:
	// 0079546A ret 0x04
	ctx.esp += 8; return;
}
X86_WEAK_FUNC(sub_0079543A, __imp__sub_0079543A)

X86_FUNC(__imp__sub_0079546D) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 0079546D mov ax, [edx+0x20]
	{ uint32_t ea = (uint32_t)(ctx.edx + 0x20u); ctx.eax = (ctx.eax & 0xFFFF0000u) | (uint16_t)(X86_MEM16(ea)); }
	// 00795471 cmp ax, [0x0092B284]
	{ uint32_t ea = (uint32_t)(0x92B284u); uint16_t a = (uint16_t)(((uint16_t)ctx.eax)), b = (uint16_t)(X86_MEM16(ea)); uint16_t r = (uint16_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 15) & 1; zf = r == 0; sf = (uint32_t)(r >> 15) & 1; pf = X86_PARITY(r); }
	// 00795478 jbe 0x00795480
	if ((uint16_t)ca <= (uint16_t)cb) { goto loc_00795480; }
	// 0079547A mov eax, 0x80000500
	{ ctx.eax = (uint32_t)(0x80000500u); }
	// 0079547F ret
	ctx.esp += 4; return;
loc_00795480:
	// 00795480 lea eax, [ecx+0x424]
	ctx.eax = (uint32_t)((uint32_t)(ctx.ecx + 0x424u));
	// 00795486 cmp dword ptr [eax], 0x00
	{ uint32_t ea = (uint32_t)(ctx.eax); uint32_t a = (uint32_t)(X86_MEM32(ea)), b = (uint32_t)(0x0u); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795489 jz 0x00795496
	if ((uint32_t)ca == (uint32_t)cb) { goto loc_00795496; }
	// 0079548B mov eax, [ecx+0x428]
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x428u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00795491 mov [eax+0x24], edx
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x24u); X86_MEM32(ea) = (uint32_t)(ctx.edx); }
	// 00795494 jmp 0x00795498
	goto loc_00795498;
loc_00795496:
	// 00795496 mov [eax], edx
	{ uint32_t ea = (uint32_t)(ctx.eax); X86_MEM32(ea) = (uint32_t)(ctx.edx); }
loc_00795498:
	// 00795498 mov [ecx+0x428], edx
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x428u); X86_MEM32(ea) = (uint32_t)(ctx.edx); }
	// 0079549E call 0x007953A0
	X86_PUSH32(0x7954A3u); sub_007953A0(ctx, base);
	// 007954A3 mov eax, 0x40000000
	{ ctx.eax = (uint32_t)(0x40000000u); }
	// 007954A8 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_0079546D, __imp__sub_0079546D)

X86_FUNC(__imp__sub_007954A9) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 007954A9 mov ax, [edx+0x20]
	{ uint32_t ea = (uint32_t)(ctx.edx + 0x20u); ctx.eax = (ctx.eax & 0xFFFF0000u) | (uint16_t)(X86_MEM16(ea)); }
	// 007954AD cmp ax, [0x0092B280]
	{ uint32_t ea = (uint32_t)(0x92B280u); uint16_t a = (uint16_t)(((uint16_t)ctx.eax)), b = (uint16_t)(X86_MEM16(ea)); uint16_t r = (uint16_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 15) & 1; zf = r == 0; sf = (uint32_t)(r >> 15) & 1; pf = X86_PARITY(r); }
	// 007954B4 jbe 0x007954BC
	if ((uint16_t)ca <= (uint16_t)cb) { goto loc_007954BC; }
	// 007954B6 mov eax, 0x80000500
	{ ctx.eax = (uint32_t)(0x80000500u); }
	// 007954BB ret
	ctx.esp += 4; return;
loc_007954BC:
	// 007954BC lea eax, [ecx+0x41C]
	ctx.eax = (uint32_t)((uint32_t)(ctx.ecx + 0x41Cu));
	// 007954C2 cmp dword ptr [eax], 0x00
	{ uint32_t ea = (uint32_t)(ctx.eax); uint32_t a = (uint32_t)(X86_MEM32(ea)), b = (uint32_t)(0x0u); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007954C5 jz 0x007954D2
	if ((uint32_t)ca == (uint32_t)cb) { goto loc_007954D2; }
	// 007954C7 mov eax, [ecx+0x420]
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x420u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 007954CD mov [eax+0x24], edx
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x24u); X86_MEM32(ea) = (uint32_t)(ctx.edx); }
	// 007954D0 jmp 0x007954D4
	goto loc_007954D4;
loc_007954D2:
	// 007954D2 mov [eax], edx
	{ uint32_t ea = (uint32_t)(ctx.eax); X86_MEM32(ea) = (uint32_t)(ctx.edx); }
loc_007954D4:
	// 007954D4 mov [ecx+0x420], edx
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x420u); X86_MEM32(ea) = (uint32_t)(ctx.edx); }
	// 007954DA call 0x007953ED
	X86_PUSH32(0x7954DFu); sub_007953ED(ctx, base);
	// 007954DF mov eax, 0x40000000
	{ ctx.eax = (uint32_t)(0x40000000u); }
	// 007954E4 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_007954A9, __imp__sub_007954A9)

X86_FUNC(__imp__sub_007954E5) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 007954E5 push ebp
	{ uint32_t v = (uint32_t)(ctx.ebp); X86_PUSH32(v); }
	// 007954E6 mov ebp, esp
	{ ctx.ebp = (uint32_t)(ctx.esp); }
	// 007954E8 push ecx
	{ uint32_t v = (uint32_t)(ctx.ecx); X86_PUSH32(v); }
	// 007954E9 push ebx
	{ uint32_t v = (uint32_t)(ctx.ebx); X86_PUSH32(v); }
	// 007954EA push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 007954EB mov esi, edx
	{ ctx.esi = (uint32_t)(ctx.edx); }
	// 007954ED push edi
	{ uint32_t v = (uint32_t)(ctx.edi); X86_PUSH32(v); }
	// 007954EE mov edi, [esi+0x10]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x10u); ctx.edi = (uint32_t)(X86_MEM32(ea)); }
	// 007954F1 mov ebx, ecx
	{ ctx.ebx = (uint32_t)(ctx.ecx); }
	// 007954F3 mov edx, edi
	{ ctx.edx = (uint32_t)(ctx.edi); }
	// 007954F5 mov ecx, esi
	{ ctx.ecx = (uint32_t)(ctx.esi); }
	// 007954F7 call 0x00794FE3
	X86_PUSH32(0x7954FCu); sub_00794FE3(ctx, base);
	// 007954FC mov [esi+0x20], ax
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x20u); X86_MEM16(ea) = (uint16_t)(((uint16_t)ctx.eax)); }
	// 00795500 call [0x0092CBA4]
	X86_PUSH32(0x795506u); x86_kernel(ctx, base, 129);
	// 00795506 inc [edi+0x26]
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x26u); uint8_t a = (uint8_t)(X86_MEM8(ea));  uint8_t r = (uint8_t)(a + 1); X86_MEM8(ea) = (uint8_t)(r); of = r == (uint8_t)(1u << 7); zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00795509 and dword ptr [esi+0x24], 0x00
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x24u); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(0x0u); uint32_t r = (uint32_t)(a & b); X86_MEM32(ea) = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 0079550D mov [ebp-0x01], al
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFFu); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.eax)); }
	// 00795510 mov word ptr [esi+0x22], 0x02
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x22u); X86_MEM16(ea) = (uint16_t)(0x2u); }
	// 00795516 movzx eax, byte ptr [edi+0x11]
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x11u); ctx.eax = (uint32_t)((uint8_t)(X86_MEM8(ea))); }
	// 0079551A sub eax, 0x00
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(0x0u); uint32_t r = (uint32_t)(a - b); ctx.eax = (uint32_t)(r); cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 0079551D jz 0x00795544
	if (zf) { goto loc_00795544; }
	// 0079551F dec eax
	{ uint32_t a = (uint32_t)(ctx.eax);  uint32_t r = (uint32_t)(a - 1); ctx.eax = (uint32_t)(r); of = a == (uint32_t)(1u << 31); zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795520 dec eax
	{ uint32_t a = (uint32_t)(ctx.eax);  uint32_t r = (uint32_t)(a - 1); ctx.eax = (uint32_t)(r); of = a == (uint32_t)(1u << 31); zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795521 jz 0x00795539
	if (zf) { goto loc_00795539; }
	// 00795523 dec eax
	{ uint32_t a = (uint32_t)(ctx.eax);  uint32_t r = (uint32_t)(a - 1); ctx.eax = (uint32_t)(r); of = a == (uint32_t)(1u << 31); zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795524 jz 0x0079552D
	if (zf) { goto loc_0079552D; }
	// 00795526 mov ebx, 0x80000600
	{ ctx.ebx = (uint32_t)(0x80000600u); }
	// 0079552B jmp 0x00795553
	goto loc_00795553;
loc_0079552D:
	// 0079552D push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 0079552E mov edx, edi
	{ ctx.edx = (uint32_t)(ctx.edi); }
	// 00795530 mov ecx, ebx
	{ ctx.ecx = (uint32_t)(ctx.ebx); }
	// 00795532 call 0x0079543A
	X86_PUSH32(0x795537u); sub_0079543A(ctx, base);
	// 00795537 jmp 0x0079554D
	goto loc_0079554D;
loc_00795539:
	// 00795539 mov edx, esi
	{ ctx.edx = (uint32_t)(ctx.esi); }
	// 0079553B mov ecx, ebx
	{ ctx.ecx = (uint32_t)(ctx.ebx); }
	// 0079553D call 0x0079546D
	X86_PUSH32(0x795542u); sub_0079546D(ctx, base);
	// 00795542 jmp 0x0079554D
	goto loc_0079554D;
loc_00795544:
	// 00795544 mov edx, esi
	{ ctx.edx = (uint32_t)(ctx.esi); }
	// 00795546 mov ecx, ebx
	{ ctx.ecx = (uint32_t)(ctx.ebx); }
	// 00795548 call 0x007954A9
	X86_PUSH32(0x79554Du); sub_007954A9(ctx, base);
loc_0079554D:
	// 0079554D mov ebx, eax
	{ ctx.ebx = (uint32_t)(ctx.eax); }
	// 0079554F test ebx, ebx
	{ uint32_t a = (uint32_t)(ctx.ebx), b = (uint32_t)(ctx.ebx); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795551 jnl 0x0079555B
	if (((int32_t)(ca & cb)) >= 0) { goto loc_0079555B; }
loc_00795553:
	// 00795553 and word ptr [esi+0x22], 0x00
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x22u); uint16_t a = (uint16_t)(X86_MEM16(ea)); uint16_t b = (uint16_t)(0x0u); uint16_t r = (uint16_t)(a & b); X86_MEM16(ea) = (uint16_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 15) & 1; pf = X86_PARITY(r); }
	// 00795558 dec [edi+0x26]
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x26u); uint8_t a = (uint8_t)(X86_MEM8(ea));  uint8_t r = (uint8_t)(a - 1); X86_MEM8(ea) = (uint8_t)(r); of = a == (uint8_t)(1u << 7); zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
loc_0079555B:
	// 0079555B mov cl, [ebp-0x01]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFFu); ctx.ecx = (ctx.ecx & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 0079555E call [0x0092CB9C]
	X86_PUSH32(0x795564u); x86_kernel(ctx, base, 161);
	// 00795564 pop edi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.edi = (uint32_t)(v); }
	// 00795565 pop esi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.esi = (uint32_t)(v); }
	// 00795566 mov eax, ebx
	{ ctx.eax = (uint32_t)(ctx.ebx); }
	// 00795568 pop ebx
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.ebx = (uint32_t)(v); }
	// 00795569 leave
	ctx.esp = ctx.ebp; ctx.ebp = X86_MEM32(ctx.esp); ctx.esp += 4;
	// 0079556A ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_007954E5, __imp__sub_007954E5)

X86_FUNC(__imp__sub_0079556B) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 0079556B mov ecx, [esp+0x04]
	{ uint32_t ea = (uint32_t)(ctx.esp + 0x4u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 0079556F mov eax, [ecx+0x08]
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x8u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00795572 test eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax), b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795574 jz 0x00795579
	if (((uint32_t)(ca & cb)) == 0) { goto loc_00795579; }
	// 00795576 and dword ptr [eax], 0x00
	{ uint32_t ea = (uint32_t)(ctx.eax); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(0x0u); uint32_t r = (uint32_t)(a & b); X86_MEM32(ea) = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
loc_00795579:
	// 00795579 mov eax, [ecx+0x0C]
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0xCu); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 0079557C test eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax), b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 0079557E jz 0x00795586
	if (((uint32_t)(ca & cb)) == 0) { goto loc_00795586; }
	// 00795580 mov dword ptr [eax], 0x8000000A
	{ uint32_t ea = (uint32_t)(ctx.eax); X86_MEM32(ea) = (uint32_t)(0x8000000Au); }
loc_00795586:
	// 00795586 ret 0x04
	ctx.esp += 8; return;
}
X86_WEAK_FUNC(sub_0079556B, __imp__sub_0079556B)

X86_FUNC(__imp__sub_00795589) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00795589 push ebp
	{ uint32_t v = (uint32_t)(ctx.ebp); X86_PUSH32(v); }
	// 0079558A mov ebp, esp
	{ ctx.ebp = (uint32_t)(ctx.esp); }
	// 0079558C mov eax, [ebp+0x08]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0x8u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 0079558F mov ecx, [eax+0x08]
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x8u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00795592 test ecx, ecx
	{ uint32_t a = (uint32_t)(ctx.ecx), b = (uint32_t)(ctx.ecx); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795594 jz 0x0079559B
	if (((uint32_t)(ca & cb)) == 0) { goto loc_0079559B; }
	// 00795596 mov edx, [ebp+0x0C]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xCu); ctx.edx = (uint32_t)(X86_MEM32(ea)); }
	// 00795599 mov [ecx], edx
	{ uint32_t ea = (uint32_t)(ctx.ecx); X86_MEM32(ea) = (uint32_t)(ctx.edx); }
loc_0079559B:
	// 0079559B mov ecx, [eax+0x0C]
	{ uint32_t ea = (uint32_t)(ctx.eax + 0xCu); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 0079559E test ecx, ecx
	{ uint32_t a = (uint32_t)(ctx.ecx), b = (uint32_t)(ctx.ecx); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007955A0 mov edx, [ebp+0x18]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0x18u); ctx.edx = (uint32_t)(X86_MEM32(ea)); }
	// 007955A3 jz 0x007955A7
	if (((uint32_t)(ca & cb)) == 0) { goto loc_007955A7; }
	// 007955A5 mov [ecx], edx
	{ uint32_t ea = (uint32_t)(ctx.ecx); X86_MEM32(ea) = (uint32_t)(ctx.edx); }
loc_007955A7:
	// 007955A7 cmp dword ptr [ebp+0x10], 0x00
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0x10u); uint32_t a = (uint32_t)(X86_MEM32(ea)), b = (uint32_t)(0x0u); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007955AB jz 0x007955B9
	if ((uint32_t)ca == (uint32_t)cb) { goto loc_007955B9; }
	// 007955AD push edx
	{ uint32_t v = (uint32_t)(ctx.edx); X86_PUSH32(v); }
	// 007955AE push [eax+0x10]
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x10u); uint32_t v = (uint32_t)(X86_MEM32(ea)); X86_PUSH32(v); }
	// 007955B1 push [ebp+0x14]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0x14u); uint32_t v = (uint32_t)(X86_MEM32(ea)); X86_PUSH32(v); }
	// 007955B4 call [ebp+0x10]
	{ uint32_t t = X86_MEM32((uint32_t)(ctx.ebp + 0x10u)); X86_PUSH32(0x7955B7u); x86_icall(ctx, base, t); }
	// 007955B7 jmp 0x007955C9
	goto loc_007955C9;
loc_007955B9:
	// 007955B9 mov eax, [eax+0x10]
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x10u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 007955BC test eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax), b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007955BE jz 0x007955C9
	if (((uint32_t)(ca & cb)) == 0) { goto loc_007955C9; }
	// 007955C0 push 0x00
	{ uint32_t v = (uint32_t)(0x0u); X86_PUSH32(v); }
	// 007955C2 push eax
	{ uint32_t v = (uint32_t)(ctx.eax); X86_PUSH32(v); }
	// 007955C3 call [0x0092CBCC]
	X86_PUSH32(0x7955C9u); x86_kernel(ctx, base, 225);
loc_007955C9:
	// 007955C9 pop ebp
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.ebp = (uint32_t)(v); }
	// 007955CA ret 0x14
	ctx.esp += 24; return;
}
X86_WEAK_FUNC(sub_00795589, __imp__sub_00795589)

X86_FUNC(__imp__sub_007955CD) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 007955CD mov eax, [ecx]
	{ uint32_t ea = (uint32_t)(ctx.ecx); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 007955CF ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_007955CD, __imp__sub_007955CD)

X86_FUNC(__imp__sub_007955D0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 007955D0 mov eax, ecx
	{ ctx.eax = (uint32_t)(ctx.ecx); }
	// 007955D2 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_007955D0, __imp__sub_007955D0)

X86_FUNC(__imp__sub_007955D3) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 007955D3 push ebp
	{ uint32_t v = (uint32_t)(ctx.ebp); X86_PUSH32(v); }
	// 007955D4 mov ebp, esp
	{ ctx.ebp = (uint32_t)(ctx.esp); }
	// 007955D6 push ebx
	{ uint32_t v = (uint32_t)(ctx.ebx); X86_PUSH32(v); }
	// 007955D7 mov ebx, [ebp+0x08]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0x8u); ctx.ebx = (uint32_t)(X86_MEM32(ea)); }
	// 007955DA push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 007955DB push edi
	{ uint32_t v = (uint32_t)(ctx.edi); X86_PUSH32(v); }
	// 007955DC mov ecx, ebx
	{ ctx.ecx = (uint32_t)(ctx.ebx); }
	// 007955DE call 0x00790C82
	X86_PUSH32(0x7955E3u); sub_00790C82(ctx, base);
	// 007955E3 mov esi, eax
	{ ctx.esi = (uint32_t)(ctx.eax); }
	// 007955E5 cmp esi, 0x10
	{ uint32_t a = (uint32_t)(ctx.esi), b = (uint32_t)(0x10u); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007955E8 mov ecx, ebx
	{ ctx.ecx = (uint32_t)(ctx.ebx); }
	// 007955EA jnb 0x007956A9
	if ((uint32_t)ca >= (uint32_t)cb) { goto loc_007956A9; }
	// 007955F0 call 0x00790C06
	X86_PUSH32(0x7955F5u); sub_00790C06(ctx, base);
	// 007955F5 mov al, [eax+0x06]
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x6u); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 007955F8 test al, al
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.eax)), b = (uint8_t)(((uint8_t)ctx.eax)); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 007955FA jnz 0x00795602
	if (((uint8_t)(ca & cb)) != 0) { goto loc_00795602; }
	// 007955FC and dword ptr [ebp+0x08], 0x00
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0x8u); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(0x0u); uint32_t r = (uint32_t)(a & b); X86_MEM32(ea) = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795600 jmp 0x00795611
	goto loc_00795611;
loc_00795602:
	// 00795602 cmp al, 0x01
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.eax)), b = (uint8_t)(0x1u); uint8_t r = (uint8_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00795604 jnz 0x007956A7
	if ((uint8_t)ca != (uint8_t)cb) { goto loc_007956A7; }
	// 0079560A mov dword ptr [ebp+0x08], 0x01
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0x8u); X86_MEM32(ea) = (uint32_t)(0x1u); }
loc_00795611:
	// 00795611 push 0x00
	{ uint32_t v = (uint32_t)(0x0u); X86_PUSH32(v); }
	// 00795613 push 0x01
	{ uint32_t v = (uint32_t)(0x1u); X86_PUSH32(v); }
	// 00795615 push 0x01
	{ uint32_t v = (uint32_t)(0x1u); X86_PUSH32(v); }
	// 00795617 mov ecx, ebx
	{ ctx.ecx = (uint32_t)(ctx.ebx); }
	// 00795619 call 0x00790C0C
	X86_PUSH32(0x79561Eu); sub_00790C0C(ctx, base);
	// 0079561E mov edi, eax
	{ ctx.edi = (uint32_t)(ctx.eax); }
	// 00795620 test edi, edi
	{ uint32_t a = (uint32_t)(ctx.edi), b = (uint32_t)(ctx.edi); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795622 jz 0x00795641
	if (((uint32_t)(ca & cb)) == 0) { goto loc_00795641; }
	// 00795624 mov cl, [ebp+0x08]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0x8u); ctx.ecx = (ctx.ecx & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 00795627 imul esi, esi, 0x1C
	{ int64_t p = (int64_t)(int32_t)(ctx.esi) * (int64_t)(int32_t)(0x1Cu); uint32_t r = (uint32_t)p; cf = of = p != (int32_t)r; ctx.esi = (uint32_t)(r); }
	// 0079562A add esi, 0x8C8350
	{ uint32_t a = (uint32_t)(ctx.esi); uint32_t b = (uint32_t)(0x8C8350u); uint32_t r = (uint32_t)(a + b); ctx.esi = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795630 mov al, [esi+0x0B]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0xBu); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 00795633 and al, 0x6F
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.eax)); uint8_t b = (uint8_t)(0x6Fu); uint8_t r = (uint8_t)(a & b); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00795635 shl cl, 0x07
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.ecx)); uint32_t c = (uint32_t)(0x7u) & 31; if (c) { uint8_t r = (uint8_t)((uint32_t)a << c); cf = c <= 8 ? ((uint32_t)a >> (8 - c)) & 1 : 0; of = ((uint32_t)(r >> 7) & 1) ^ cf; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); ctx.ecx = (ctx.ecx & 0xFFFFFF00u) | (uint8_t)(r); } }
	// 00795638 or al, cl
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.eax)); uint8_t b = (uint8_t)(((uint8_t)ctx.ecx)); uint8_t r = (uint8_t)(a | b); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 0079563A or al, 0x10
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.eax)); uint8_t b = (uint8_t)(0x10u); uint8_t r = (uint8_t)(a | b); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 0079563C mov [esi+0x0B], al
	{ uint32_t ea = (uint32_t)(ctx.esi + 0xBu); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.eax)); }
	// 0079563F jmp 0x00795667
	goto loc_00795667;
loc_00795641:
	// 00795641 push 0x00
	{ uint32_t v = (uint32_t)(0x0u); X86_PUSH32(v); }
	// 00795643 push 0x00
	{ uint32_t v = (uint32_t)(0x0u); X86_PUSH32(v); }
	// 00795645 push 0x01
	{ uint32_t v = (uint32_t)(0x1u); X86_PUSH32(v); }
	// 00795647 mov ecx, ebx
	{ ctx.ecx = (uint32_t)(ctx.ebx); }
	// 00795649 call 0x00790C0C
	X86_PUSH32(0x79564Eu); sub_00790C0C(ctx, base);
	// 0079564E mov edi, eax
	{ ctx.edi = (uint32_t)(ctx.eax); }
	// 00795650 test edi, edi
	{ uint32_t a = (uint32_t)(ctx.edi), b = (uint32_t)(ctx.edi); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795652 jz 0x007956A7
	if (((uint32_t)(ca & cb)) == 0) { goto loc_007956A7; }
	// 00795654 cmp dword ptr [ebp+0x08], 0x00
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0x8u); uint32_t a = (uint32_t)(X86_MEM32(ea)), b = (uint32_t)(0x0u); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795658 jnz 0x007956A7
	if ((uint32_t)ca != (uint32_t)cb) { goto loc_007956A7; }
	// 0079565A imul esi, esi, 0x1C
	{ int64_t p = (int64_t)(int32_t)(ctx.esi) * (int64_t)(int32_t)(0x1Cu); uint32_t r = (uint32_t)p; cf = of = p != (int32_t)r; ctx.esi = (uint32_t)(r); }
	// 0079565D add esi, 0x8C83C0
	{ uint32_t a = (uint32_t)(ctx.esi); uint32_t b = (uint32_t)(0x8C83C0u); uint32_t r = (uint32_t)(a + b); ctx.esi = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795663 and byte ptr [esi+0x0B], 0xEF
	{ uint32_t ea = (uint32_t)(ctx.esi + 0xBu); uint8_t a = (uint8_t)(X86_MEM8(ea)); uint8_t b = (uint8_t)(0xFFFFFFEFu); uint8_t r = (uint8_t)(a & b); X86_MEM8(ea) = (uint8_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
loc_00795667:
	// 00795667 or byte ptr [esi+0x0B], 0x01
	{ uint32_t ea = (uint32_t)(ctx.esi + 0xBu); uint8_t a = (uint8_t)(X86_MEM8(ea)); uint8_t b = (uint8_t)(0x1u); uint8_t r = (uint8_t)(a | b); X86_MEM8(ea) = (uint8_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 0079566B push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 0079566C mov ecx, ebx
	{ ctx.ecx = (uint32_t)(ctx.ebx); }
	// 0079566E call 0x00790AED
	X86_PUSH32(0x795673u); sub_00790AED(ctx, base);
	// 00795673 test byte ptr [esi+0x0B], 0x10
	{ uint32_t ea = (uint32_t)(ctx.esi + 0xBu); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(0x10u); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00795677 mov [esi+0x04], ebx
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x4u); X86_MEM32(ea) = (uint32_t)(ctx.ebx); }
	// 0079567A mov al, [edi+0x02]
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x2u); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 0079567D mov [esi+0x0A], al
	{ uint32_t ea = (uint32_t)(ctx.esi + 0xAu); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.eax)); }
	// 00795680 mov ax, [edi+0x04]
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x4u); ctx.eax = (ctx.eax & 0xFFFF0000u) | (uint16_t)(X86_MEM16(ea)); }
	// 00795684 mov [esi+0x08], ax
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x8u); X86_MEM16(ea) = (uint16_t)(((uint16_t)ctx.eax)); }
	// 00795688 jz 0x00795696
	if (((uint8_t)(ca & cb)) == 0) { goto loc_00795696; }
	// 0079568A mov eax, [ebp+0x08]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0x8u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 0079568D neg eax
	{ uint32_t a = (uint32_t)(ctx.eax);  uint32_t r = (uint32_t)(0 - a); ctx.eax = (uint32_t)(r); cf = a != 0; of = a == (uint32_t)(1u << 31); zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 0079568F sbb eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(ctx.eax); uint32_t c0 = cf; uint32_t r = (uint32_t)(a - b - c0); ctx.eax = (uint32_t)(r); cf = (uint64_t)a < (uint64_t)b + c0; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795691 and eax, 0x02
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(0x2u); uint32_t r = (uint32_t)(a & b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795694 jmp 0x00795699
	goto loc_00795699;
loc_00795696:
	// 00795696 xor eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a ^ b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795698 inc eax
	{ uint32_t a = (uint32_t)(ctx.eax);  uint32_t r = (uint32_t)(a + 1); ctx.eax = (uint32_t)(r); of = r == (uint32_t)(1u << 31); zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
loc_00795699:
	// 00795699 push eax
	{ uint32_t v = (uint32_t)(ctx.eax); X86_PUSH32(v); }
	// 0079569A mov ecx, ebx
	{ ctx.ecx = (uint32_t)(ctx.ebx); }
	// 0079569C call 0x00790B16
	X86_PUSH32(0x7956A1u); sub_00790B16(ctx, base);
	// 007956A1 push 0x00
	{ uint32_t v = (uint32_t)(0x0u); X86_PUSH32(v); }
	// 007956A3 mov ecx, ebx
	{ ctx.ecx = (uint32_t)(ctx.ebx); }
	// 007956A5 jmp 0x007956AE
	goto loc_007956AE;
loc_007956A7:
	// 007956A7 mov ecx, ebx
	{ ctx.ecx = (uint32_t)(ctx.ebx); }
loc_007956A9:
	// 007956A9 push 0x80000400
	{ uint32_t v = (uint32_t)(0x80000400u); X86_PUSH32(v); }
loc_007956AE:
	// 007956AE call 0x0079038B
	X86_PUSH32(0x7956B3u); sub_0079038B(ctx, base);
	// 007956B3 pop edi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.edi = (uint32_t)(v); }
	// 007956B4 pop esi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.esi = (uint32_t)(v); }
	// 007956B5 pop ebx
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.ebx = (uint32_t)(v); }
	// 007956B6 pop ebp
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.ebp = (uint32_t)(v); }
	// 007956B7 ret 0x04
	ctx.esp += 8; return;
}
X86_WEAK_FUNC(sub_007955D3, __imp__sub_007955D3)

X86_FUNC(__imp__sub_007956BA) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 007956BA push 0x6B776168
	{ uint32_t v = (uint32_t)(0x6B776168u); X86_PUSH32(v); }
	// 007956BF push [esp+0x08]
	{ uint32_t ea = (uint32_t)(ctx.esp + 0x8u); uint32_t v = (uint32_t)(X86_MEM32(ea)); X86_PUSH32(v); }
	// 007956C3 call [0x0092CCA8]
	X86_PUSH32(0x7956C9u); x86_kernel(ctx, base, 15);
	// 007956C9 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_007956BA, __imp__sub_007956BA)

X86_FUNC(__imp__sub_007956CA) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 007956CA push [esp+0x04]
	{ uint32_t ea = (uint32_t)(ctx.esp + 0x4u); uint32_t v = (uint32_t)(X86_MEM32(ea)); X86_PUSH32(v); }
	// 007956CE call [0x0092CCA4]
	X86_PUSH32(0x7956D4u); x86_kernel(ctx, base, 17);
	// 007956D4 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_007956CA, __imp__sub_007956CA)

X86_FUNC(__imp__sub_007956D5) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 007956D5 push ebp
	{ uint32_t v = (uint32_t)(ctx.ebp); X86_PUSH32(v); }
	// 007956D6 mov ebp, esp
	{ ctx.ebp = (uint32_t)(ctx.esp); }
	// 007956D8 mov eax, [ebp+0x08]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0x8u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 007956DB add eax, 0x0C
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(0xCu); uint32_t r = (uint32_t)(a + b); ctx.eax = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007956DE mov [ebp+0x08], eax
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0x8u); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 007956E1 mov eax, 0x01
	{ ctx.eax = (uint32_t)(0x1u); }
	// 007956E6 mov ecx, [ebp+0x08]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0x8u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 007956E9 xadd [ecx], eax
	{ uint32_t ea = (uint32_t)(ctx.ecx); uint32_t a = (uint32_t)(X86_MEM32(ea)), b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a + b); ctx.eax = (uint32_t)(a); X86_MEM32(ea) = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007956EC inc eax
	{ uint32_t a = (uint32_t)(ctx.eax);  uint32_t r = (uint32_t)(a + 1); ctx.eax = (uint32_t)(r); of = r == (uint32_t)(1u << 31); zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007956ED pop ebp
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.ebp = (uint32_t)(v); }
	// 007956EE ret 0x04
	ctx.esp += 8; return;
}
X86_WEAK_FUNC(sub_007956D5, __imp__sub_007956D5)

X86_FUNC(__imp__sub_007956F1) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 007956F1 mov ecx, [esp+0x04]
	{ uint32_t ea = (uint32_t)(ctx.esp + 0x4u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 007956F5 test byte ptr [ecx+0x0B], 0x10
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0xBu); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(0x10u); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 007956F9 mov eax, [esp+0x08]
	{ uint32_t ea = (uint32_t)(ctx.esp + 0x8u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 007956FD jz 0x0079571A
	if (((uint8_t)(ca & cb)) == 0) { goto loc_0079571A; }
	// 007956FF mov dword ptr [eax], 0x09
	{ uint32_t ea = (uint32_t)(ctx.eax); X86_MEM32(ea) = (uint32_t)(0x9u); }
	// 00795705 mov ecx, [ecx+0x18]
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x18u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00795708 movsx ecx, byte ptr [ecx+0x14]
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x14u); ctx.ecx = (uint32_t)((uint32_t)(int8_t)(X86_MEM8(ea))); }
	// 0079570C lea ecx, [ecx+ecx*4]
	ctx.ecx = (uint32_t)((uint32_t)(ctx.ecx + ctx.ecx * 4u));
	// 0079570F shl ecx, 0x01
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t c = (uint32_t)(0x1u) & 31; if (c) { uint32_t r = (uint32_t)((uint32_t)a << c); cf = c <= 32 ? ((uint32_t)a >> (32 - c)) & 1 : 0; of = ((uint32_t)(r >> 31) & 1) ^ cf; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); ctx.ecx = (uint32_t)(r); } }
	// 00795711 and dword ptr [eax+0x04], 0x00
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x4u); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(0x0u); uint32_t r = (uint32_t)(a & b); X86_MEM32(ea) = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795715 mov [eax+0x08], ecx
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x8u); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 00795718 jmp 0x00795733
	goto loc_00795733;
loc_0079571A:
	// 0079571A mov dword ptr [eax], 0x05
	{ uint32_t ea = (uint32_t)(ctx.eax); X86_MEM32(ea) = (uint32_t)(0x5u); }
	// 00795720 mov ecx, [ecx+0x18]
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x18u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00795723 movsx ecx, byte ptr [ecx+0x14]
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x14u); ctx.ecx = (uint32_t)((uint32_t)(int8_t)(X86_MEM8(ea))); }
	// 00795727 lea ecx, [ecx+ecx*4]
	ctx.ecx = (uint32_t)((uint32_t)(ctx.ecx + ctx.ecx * 4u));
	// 0079572A shl ecx, 0x01
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t c = (uint32_t)(0x1u) & 31; if (c) { uint32_t r = (uint32_t)((uint32_t)a << c); cf = c <= 32 ? ((uint32_t)a >> (32 - c)) & 1 : 0; of = ((uint32_t)(r >> 31) & 1) ^ cf; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); ctx.ecx = (uint32_t)(r); } }
	// 0079572C and dword ptr [eax+0x08], 0x00
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x8u); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(0x0u); uint32_t r = (uint32_t)(a & b); X86_MEM32(ea) = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795730 mov [eax+0x04], ecx
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x4u); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
loc_00795733:
	// 00795733 and dword ptr [eax+0x0C], 0x00
	{ uint32_t ea = (uint32_t)(ctx.eax + 0xCu); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(0x0u); uint32_t r = (uint32_t)(a & b); X86_MEM32(ea) = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795737 xor eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a ^ b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795739 ret 0x08
	ctx.esp += 12; return;
}
X86_WEAK_FUNC(sub_007956F1, __imp__sub_007956F1)

X86_FUNC(__imp__sub_0079573C) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 0079573C mov eax, 0x80004001
	{ ctx.eax = (uint32_t)(0x80004001u); }
	// 00795741 ret 0x04
	ctx.esp += 8; return;
}
X86_WEAK_FUNC(sub_0079573C, __imp__sub_0079573C)

X86_FUNC(__imp__sub_00795744) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00795744 xor eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a ^ b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795746 ret 0x04
	ctx.esp += 8; return;
}
X86_WEAK_FUNC(sub_00795744, __imp__sub_00795744)

X86_FUNC(__imp__sub_00795749) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00795749 push ebx
	{ uint32_t v = (uint32_t)(ctx.ebx); X86_PUSH32(v); }
	// 0079574A call [0x0092CBA4]
	X86_PUSH32(0x795750u); x86_kernel(ctx, base, 129);
	// 00795750 mov edx, [esp+0x08]
	{ uint32_t ea = (uint32_t)(ctx.esp + 0x8u); ctx.edx = (uint32_t)(X86_MEM32(ea)); }
	// 00795754 mov bl, [edx+0x0B]
	{ uint32_t ea = (uint32_t)(ctx.edx + 0xBu); ctx.ebx = (ctx.ebx & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 00795757 test bl, 0x20
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.ebx)), b = (uint8_t)(0x20u); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 0079575A jz 0x00795777
	if (((uint8_t)(ca & cb)) == 0) { goto loc_00795777; }
	// 0079575C mov ecx, [edx+0x18]
	{ uint32_t ea = (uint32_t)(ctx.edx + 0x18u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 0079575F cmp dword ptr [ecx+0x0C], 0x00
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0xCu); uint32_t a = (uint32_t)(X86_MEM32(ea)), b = (uint32_t)(0x0u); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795763 jz 0x00795777
	if ((uint32_t)ca == (uint32_t)cb) { goto loc_00795777; }
	// 00795765 mov edx, [esp+0x0C]
	{ uint32_t ea = (uint32_t)(ctx.esp + 0xCu); ctx.edx = (uint32_t)(X86_MEM32(ea)); }
	// 00795769 push 0x00
	{ uint32_t v = (uint32_t)(0x0u); X86_PUSH32(v); }
	// 0079576B test bl, 0x10
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.ebx)), b = (uint8_t)(0x10u); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 0079576E pop ecx
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.ecx = (uint32_t)(v); }
	// 0079576F setnz cl
	{ ctx.ecx = (ctx.ecx & 0xFFFFFF00u) | (uint8_t)((((uint8_t)(ca & cb)) != 0) ? 1u : 0u); }
	// 00795772 inc ecx
	{ uint32_t a = (uint32_t)(ctx.ecx);  uint32_t r = (uint32_t)(a + 1); ctx.ecx = (uint32_t)(r); of = r == (uint32_t)(1u << 31); zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795773 mov [edx], ecx
	{ uint32_t ea = (uint32_t)(ctx.edx); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 00795775 jmp 0x0079577E
	goto loc_0079577E;
loc_00795777:
	// 00795777 mov ecx, [esp+0x0C]
	{ uint32_t ea = (uint32_t)(ctx.esp + 0xCu); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 0079577B and dword ptr [ecx], 0x00
	{ uint32_t ea = (uint32_t)(ctx.ecx); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(0x0u); uint32_t r = (uint32_t)(a & b); X86_MEM32(ea) = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
loc_0079577E:
	// 0079577E mov cl, al
	{ ctx.ecx = (ctx.ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ctx.eax)); }
	// 00795780 call [0x0092CB9C]
	X86_PUSH32(0x795786u); x86_kernel(ctx, base, 161);
	// 00795786 xor eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a ^ b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795788 pop ebx
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.ebx = (uint32_t)(v); }
	// 00795789 ret 0x08
	ctx.esp += 12; return;
}
X86_WEAK_FUNC(sub_00795749, __imp__sub_00795749)

X86_FUNC(__imp__sub_0079578C) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 0079578C mov eax, [0x0078AB78]
	{ uint32_t ea = (uint32_t)(0x78AB78u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00795791 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_0079578C, __imp__sub_0079578C)

X86_FUNC(__imp__sub_00795792) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00795792 push ebp
	{ uint32_t v = (uint32_t)(ctx.ebp); X86_PUSH32(v); }
	// 00795793 mov ebp, esp
	{ ctx.ebp = (uint32_t)(ctx.esp); }
	// 00795795 sub esp, 0x30
	{ uint32_t a = (uint32_t)(ctx.esp); uint32_t b = (uint32_t)(0x30u); uint32_t r = (uint32_t)(a - b); ctx.esp = (uint32_t)(r); cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795798 push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 00795799 mov esi, ecx
	{ ctx.esi = (uint32_t)(ctx.ecx); }
	// 0079579B test byte ptr [esi+0x0B], 0x01
	{ uint32_t ea = (uint32_t)(ctx.esi + 0xBu); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(0x1u); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 0079579F jnz 0x007957AB
	if (((uint8_t)(ca & cb)) != 0) { goto loc_007957AB; }
	// 007957A1 mov eax, 0x8007048F
	{ ctx.eax = (uint32_t)(0x8007048Fu); }
	// 007957A6 jmp 0x0079589C
	goto loc_0079589C;
loc_007957AB:
	// 007957AB mov ecx, [esi+0x04]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x4u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 007957AE push ebx
	{ uint32_t v = (uint32_t)(ctx.ebx); X86_PUSH32(v); }
	// 007957AF push edi
	{ uint32_t v = (uint32_t)(ctx.edi); X86_PUSH32(v); }
	// 007957B0 lea eax, [ebp-0x30]
	ctx.eax = (uint32_t)((uint32_t)(ctx.ebp + 0xFFFFFFD0u));
	// 007957B3 xor ebx, ebx
	{ uint32_t a = (uint32_t)(ctx.ebx); uint32_t b = (uint32_t)(ctx.ebx); uint32_t r = (uint32_t)(a ^ b); ctx.ebx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007957B5 push eax
	{ uint32_t v = (uint32_t)(ctx.eax); X86_PUSH32(v); }
	// 007957B6 mov byte ptr [ebp-0x30], 0x20
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFD0u); X86_MEM8(ea) = (uint8_t)(0x20u); }
	// 007957BA mov byte ptr [ebp-0x2F], 0x82
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFD1u); X86_MEM8(ea) = (uint8_t)(0xFFFFFF82u); }
	// 007957BE mov [ebp-0x28], ebx
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFD8u); X86_MEM32(ea) = (uint32_t)(ctx.ebx); }
	// 007957C1 call 0x00790F28
	X86_PUSH32(0x7957C6u); sub_00790F28(ctx, base);
	// 007957C6 mov edi, eax
	{ ctx.edi = (uint32_t)(ctx.eax); }
	// 007957C8 cmp edi, ebx
	{ uint32_t a = (uint32_t)(ctx.edi), b = (uint32_t)(ctx.ebx); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007957CA jl 0x00795879
	if ((int32_t)ca < (int32_t)cb) { goto loc_00795879; }
	// 007957D0 mov cl, [ebp+0x0C]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xCu); ctx.ecx = (ctx.ecx & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 007957D3 or byte ptr [esi+0x0B], 0x04
	{ uint32_t ea = (uint32_t)(ctx.esi + 0xBu); uint8_t a = (uint8_t)(X86_MEM8(ea)); uint8_t b = (uint8_t)(0x4u); uint8_t r = (uint8_t)(a | b); X86_MEM8(ea) = (uint8_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 007957D7 call [0x0092CB9C]
	X86_PUSH32(0x7957DDu); x86_kernel(ctx, base, 161);
	// 007957DD movzx ax, byte ptr [ebp+0x08]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0x8u); ctx.eax = (ctx.eax & 0xFFFF0000u) | (uint16_t)((uint8_t)(X86_MEM8(ea))); }
	// 007957E2 mov ecx, [esi+0x04]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x4u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 007957E5 or ax, 0x100
	{ uint16_t a = (uint16_t)(((uint16_t)ctx.eax)); uint16_t b = (uint16_t)(0x100u); uint16_t r = (uint16_t)(a | b); ctx.eax = (ctx.eax & 0xFFFF0000u) | (uint16_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 15) & 1; pf = X86_PARITY(r); }
	// 007957E9 mov [ebp-0x06], ax
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFAu); X86_MEM16(ea) = (uint16_t)(((uint16_t)ctx.eax)); }
	// 007957ED lea eax, [ebp-0x30]
	ctx.eax = (uint32_t)((uint32_t)(ctx.ebp + 0xFFFFFFD0u));
	// 007957F0 push eax
	{ uint32_t v = (uint32_t)(ctx.eax); X86_PUSH32(v); }
	// 007957F1 mov byte ptr [ebp-0x30], 0x30
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFD0u); X86_MEM8(ea) = (uint8_t)(0x30u); }
	// 007957F5 mov byte ptr [ebp-0x2F], 0x40
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFD1u); X86_MEM8(ea) = (uint8_t)(0x40u); }
	// 007957F9 mov [ebp-0x28], ebx
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFD8u); X86_MEM32(ea) = (uint32_t)(ctx.ebx); }
	// 007957FC mov [ebp-0x24], ebx
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFDCu); X86_MEM32(ea) = (uint32_t)(ctx.ebx); }
	// 007957FF mov [ebp-0x20], ebx
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFE0u); X86_MEM32(ea) = (uint32_t)(ctx.ebx); }
	// 00795802 mov [ebp-0x18], ebx
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFE8u); X86_MEM32(ea) = (uint32_t)(ctx.ebx); }
	// 00795805 mov [ebp-0x1C], ebx
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFE4u); X86_MEM32(ea) = (uint32_t)(ctx.ebx); }
	// 00795808 mov [ebp-0x14], bl
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFECu); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.ebx)); }
	// 0079580B mov [ebp-0x13], bl
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFEDu); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.ebx)); }
	// 0079580E mov [ebp-0x12], bl
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFEEu); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.ebx)); }
	// 00795811 mov byte ptr [ebp-0x08], 0x41
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF8u); X86_MEM8(ea) = (uint8_t)(0x41u); }
	// 00795815 mov byte ptr [ebp-0x07], 0x03
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF9u); X86_MEM8(ea) = (uint8_t)(0x3u); }
	// 00795819 mov [ebp-0x04], bx
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFCu); X86_MEM16(ea) = (uint16_t)(((uint16_t)ctx.ebx)); }
	// 0079581D mov [ebp-0x02], bx
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFEu); X86_MEM16(ea) = (uint16_t)(((uint16_t)ctx.ebx)); }
	// 00795821 call 0x00790F28
	X86_PUSH32(0x795826u); sub_00790F28(ctx, base);
	// 00795826 mov ecx, [esi+0x04]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x4u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00795829 mov edi, eax
	{ ctx.edi = (uint32_t)(ctx.eax); }
	// 0079582B lea eax, [ebp-0x30]
	ctx.eax = (uint32_t)((uint32_t)(ctx.ebp + 0xFFFFFFD0u));
	// 0079582E push eax
	{ uint32_t v = (uint32_t)(ctx.eax); X86_PUSH32(v); }
	// 0079582F mov byte ptr [ebp-0x30], 0x1C
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFD0u); X86_MEM8(ea) = (uint8_t)(0x1Cu); }
	// 00795833 mov byte ptr [ebp-0x2F], 0xC3
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFD1u); X86_MEM8(ea) = (uint8_t)(0xFFFFFFC3u); }
	// 00795837 mov [ebp-0x28], ebx
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFD8u); X86_MEM32(ea) = (uint32_t)(ctx.ebx); }
	// 0079583A mov [ebp-0x24], ebx
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFDCu); X86_MEM32(ea) = (uint32_t)(ctx.ebx); }
	// 0079583D call 0x00790F28
	X86_PUSH32(0x795842u); sub_00790F28(ctx, base);
	// 00795842 call [0x0092CBA4]
	X86_PUSH32(0x795848u); x86_kernel(ctx, base, 129);
	// 00795848 and byte ptr [esi+0x0B], 0xF9
	{ uint32_t ea = (uint32_t)(ctx.esi + 0xBu); uint8_t a = (uint8_t)(X86_MEM8(ea)); uint8_t b = (uint8_t)(0xFFFFFFF9u); uint8_t r = (uint8_t)(a & b); X86_MEM8(ea) = (uint8_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 0079584C test byte ptr [esi+0x0B], 0x08
	{ uint32_t ea = (uint32_t)(ctx.esi + 0xBu); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(0x8u); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00795850 jz 0x00795871
	if (((uint8_t)(ca & cb)) == 0) { goto loc_00795871; }
	// 00795852 mov ecx, [esi+0x04]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x4u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00795855 push ebx
	{ uint32_t v = (uint32_t)(ctx.ebx); X86_PUSH32(v); }
	// 00795856 call 0x00790AED
	X86_PUSH32(0x79585Bu); sub_00790AED(ctx, base);
	// 0079585B mov ecx, [esi+0x04]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x4u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 0079585E call 0x0078FFBF
	X86_PUSH32(0x795863u); sub_0078FFBF(ctx, base);
	// 00795863 and byte ptr [esi+0x0B], 0xF7
	{ uint32_t ea = (uint32_t)(ctx.esi + 0xBu); uint8_t a = (uint8_t)(X86_MEM8(ea)); uint8_t b = (uint8_t)(0xFFFFFFF7u); uint8_t r = (uint8_t)(a & b); X86_MEM8(ea) = (uint8_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00795867 mov [esi+0x04], ebx
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x4u); X86_MEM32(ea) = (uint32_t)(ctx.ebx); }
	// 0079586A mov eax, 0x8007048F
	{ ctx.eax = (uint32_t)(0x8007048Fu); }
	// 0079586F jmp 0x0079589A
	goto loc_0079589A;
loc_00795871:
	// 00795871 cmp byte ptr [ebp+0x08], 0x02
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0x8u); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(0x2u); uint8_t r = (uint8_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00795875 jnz 0x00795879
	if ((uint8_t)ca != (uint8_t)cb) { goto loc_00795879; }
	// 00795877 xor edi, edi
	{ uint32_t a = (uint32_t)(ctx.edi); uint32_t b = (uint32_t)(ctx.edi); uint32_t r = (uint32_t)(a ^ b); ctx.edi = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
loc_00795879:
	// 00795879 push edi
	{ uint32_t v = (uint32_t)(ctx.edi); X86_PUSH32(v); }
	// 0079587A call 0x00790B20
	X86_PUSH32(0x79587Fu); sub_00790B20(ctx, base);
	// 0079587F test eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax), b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795881 push edi
	{ uint32_t v = (uint32_t)(ctx.edi); X86_PUSH32(v); }
	// 00795882 jnle 0x0079588B
	if (((int32_t)(ca & cb)) > 0) { goto loc_0079588B; }
	// 00795884 call 0x00790B20
	X86_PUSH32(0x795889u); sub_00790B20(ctx, base);
	// 00795889 jmp 0x0079589A
	goto loc_0079589A;
loc_0079588B:
	// 0079588B call 0x00790B20
	X86_PUSH32(0x795890u); sub_00790B20(ctx, base);
	// 00795890 and eax, 0xFFFF
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(0xFFFFu); uint32_t r = (uint32_t)(a & b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795895 or eax, 0x80070000
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(0x80070000u); uint32_t r = (uint32_t)(a | b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
loc_0079589A:
	// 0079589A pop edi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.edi = (uint32_t)(v); }
	// 0079589B pop ebx
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.ebx = (uint32_t)(v); }
loc_0079589C:
	// 0079589C pop esi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.esi = (uint32_t)(v); }
	// 0079589D leave
	ctx.esp = ctx.ebp; ctx.ebp = X86_MEM32(ctx.esp); ctx.esp += 4;
	// 0079589E ret 0x08
	ctx.esp += 12; return;
}
X86_WEAK_FUNC(sub_00795792, __imp__sub_00795792)

X86_FUNC(__imp__sub_007958A1) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 007958A1 push ebp
	{ uint32_t v = (uint32_t)(ctx.ebp); X86_PUSH32(v); }
	// 007958A2 mov ebp, esp
	{ ctx.ebp = (uint32_t)(ctx.esp); }
	// 007958A4 sub esp, 0x30
	{ uint32_t a = (uint32_t)(ctx.esp); uint32_t b = (uint32_t)(0x30u); uint32_t r = (uint32_t)(a - b); ctx.esp = (uint32_t)(r); cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007958A7 push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 007958A8 mov esi, ecx
	{ ctx.esi = (uint32_t)(ctx.ecx); }
	// 007958AA test byte ptr [esi+0x0B], 0x01
	{ uint32_t ea = (uint32_t)(ctx.esi + 0xBu); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(0x1u); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 007958AE jnz 0x007958BA
	if (((uint8_t)(ca & cb)) != 0) { goto loc_007958BA; }
	// 007958B0 mov eax, 0x8007048F
	{ ctx.eax = (uint32_t)(0x8007048Fu); }
	// 007958B5 jmp 0x007959A1
	goto loc_007959A1;
loc_007958BA:
	// 007958BA mov ecx, [esi+0x04]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x4u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 007958BD push ebx
	{ uint32_t v = (uint32_t)(ctx.ebx); X86_PUSH32(v); }
	// 007958BE push edi
	{ uint32_t v = (uint32_t)(ctx.edi); X86_PUSH32(v); }
	// 007958BF lea eax, [ebp-0x30]
	ctx.eax = (uint32_t)((uint32_t)(ctx.ebp + 0xFFFFFFD0u));
	// 007958C2 xor ebx, ebx
	{ uint32_t a = (uint32_t)(ctx.ebx); uint32_t b = (uint32_t)(ctx.ebx); uint32_t r = (uint32_t)(a ^ b); ctx.ebx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007958C4 push eax
	{ uint32_t v = (uint32_t)(ctx.eax); X86_PUSH32(v); }
	// 007958C5 mov byte ptr [ebp-0x30], 0x20
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFD0u); X86_MEM8(ea) = (uint8_t)(0x20u); }
	// 007958C9 mov byte ptr [ebp-0x2F], 0x82
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFD1u); X86_MEM8(ea) = (uint8_t)(0xFFFFFF82u); }
	// 007958CD mov [ebp-0x28], ebx
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFD8u); X86_MEM32(ea) = (uint32_t)(ctx.ebx); }
	// 007958D0 call 0x00790F28
	X86_PUSH32(0x7958D5u); sub_00790F28(ctx, base);
	// 007958D5 mov edi, eax
	{ ctx.edi = (uint32_t)(ctx.eax); }
	// 007958D7 cmp edi, ebx
	{ uint32_t a = (uint32_t)(ctx.edi), b = (uint32_t)(ctx.ebx); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007958D9 jl 0x0079597E
	if ((int32_t)ca < (int32_t)cb) { goto loc_0079597E; }
	// 007958DF mov cl, [ebp+0x0C]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xCu); ctx.ecx = (ctx.ecx & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 007958E2 or byte ptr [esi+0x0B], 0x04
	{ uint32_t ea = (uint32_t)(ctx.esi + 0xBu); uint8_t a = (uint8_t)(X86_MEM8(ea)); uint8_t b = (uint8_t)(0x4u); uint8_t r = (uint8_t)(a | b); X86_MEM8(ea) = (uint8_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 007958E6 call [0x0092CB9C]
	X86_PUSH32(0x7958ECu); x86_kernel(ctx, base, 161);
	// 007958EC movzx ax, byte ptr [ebp+0x08]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0x8u); ctx.eax = (ctx.eax & 0xFFFF0000u) | (uint16_t)((uint8_t)(X86_MEM8(ea))); }
	// 007958F1 mov ecx, [esi+0x04]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x4u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 007958F4 mov [ebp-0x06], ax
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFAu); X86_MEM16(ea) = (uint16_t)(((uint16_t)ctx.eax)); }
	// 007958F8 lea eax, [ebp-0x30]
	ctx.eax = (uint32_t)((uint32_t)(ctx.ebp + 0xFFFFFFD0u));
	// 007958FB push eax
	{ uint32_t v = (uint32_t)(ctx.eax); X86_PUSH32(v); }
	// 007958FC mov byte ptr [ebp-0x30], 0x30
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFD0u); X86_MEM8(ea) = (uint8_t)(0x30u); }
	// 00795900 mov byte ptr [ebp-0x2F], 0x40
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFD1u); X86_MEM8(ea) = (uint8_t)(0x40u); }
	// 00795904 mov [ebp-0x28], ebx
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFD8u); X86_MEM32(ea) = (uint32_t)(ctx.ebx); }
	// 00795907 mov [ebp-0x24], ebx
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFDCu); X86_MEM32(ea) = (uint32_t)(ctx.ebx); }
	// 0079590A mov [ebp-0x20], ebx
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFE0u); X86_MEM32(ea) = (uint32_t)(ctx.ebx); }
	// 0079590D mov [ebp-0x18], ebx
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFE8u); X86_MEM32(ea) = (uint32_t)(ctx.ebx); }
	// 00795910 mov [ebp-0x1C], ebx
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFE4u); X86_MEM32(ea) = (uint32_t)(ctx.ebx); }
	// 00795913 mov [ebp-0x14], bl
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFECu); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.ebx)); }
	// 00795916 mov [ebp-0x13], bl
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFEDu); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.ebx)); }
	// 00795919 mov [ebp-0x12], bl
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFEEu); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.ebx)); }
	// 0079591C mov byte ptr [ebp-0x08], 0x41
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF8u); X86_MEM8(ea) = (uint8_t)(0x41u); }
	// 00795920 mov byte ptr [ebp-0x07], 0x03
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF9u); X86_MEM8(ea) = (uint8_t)(0x3u); }
	// 00795924 mov word ptr [ebp-0x04], 0x01
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFCu); X86_MEM16(ea) = (uint16_t)(0x1u); }
	// 0079592A mov [ebp-0x02], bx
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFEu); X86_MEM16(ea) = (uint16_t)(((uint16_t)ctx.ebx)); }
	// 0079592E call 0x00790F28
	X86_PUSH32(0x795933u); sub_00790F28(ctx, base);
	// 00795933 mov ecx, [esi+0x04]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x4u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00795936 mov edi, eax
	{ ctx.edi = (uint32_t)(ctx.eax); }
	// 00795938 lea eax, [ebp-0x30]
	ctx.eax = (uint32_t)((uint32_t)(ctx.ebp + 0xFFFFFFD0u));
	// 0079593B push eax
	{ uint32_t v = (uint32_t)(ctx.eax); X86_PUSH32(v); }
	// 0079593C mov byte ptr [ebp-0x30], 0x1C
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFD0u); X86_MEM8(ea) = (uint8_t)(0x1Cu); }
	// 00795940 mov byte ptr [ebp-0x2F], 0xC3
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFD1u); X86_MEM8(ea) = (uint8_t)(0xFFFFFFC3u); }
	// 00795944 mov [ebp-0x28], ebx
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFD8u); X86_MEM32(ea) = (uint32_t)(ctx.ebx); }
	// 00795947 mov [ebp-0x24], ebx
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFDCu); X86_MEM32(ea) = (uint32_t)(ctx.ebx); }
	// 0079594A call 0x00790F28
	X86_PUSH32(0x79594Fu); sub_00790F28(ctx, base);
	// 0079594F call [0x0092CBA4]
	X86_PUSH32(0x795955u); x86_kernel(ctx, base, 129);
	// 00795955 and byte ptr [esi+0x0B], 0xF9
	{ uint32_t ea = (uint32_t)(ctx.esi + 0xBu); uint8_t a = (uint8_t)(X86_MEM8(ea)); uint8_t b = (uint8_t)(0xFFFFFFF9u); uint8_t r = (uint8_t)(a & b); X86_MEM8(ea) = (uint8_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00795959 test byte ptr [esi+0x0B], 0x08
	{ uint32_t ea = (uint32_t)(ctx.esi + 0xBu); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(0x8u); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 0079595D jz 0x0079597E
	if (((uint8_t)(ca & cb)) == 0) { goto loc_0079597E; }
	// 0079595F mov ecx, [esi+0x04]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x4u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00795962 push ebx
	{ uint32_t v = (uint32_t)(ctx.ebx); X86_PUSH32(v); }
	// 00795963 call 0x00790AED
	X86_PUSH32(0x795968u); sub_00790AED(ctx, base);
	// 00795968 mov ecx, [esi+0x04]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x4u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 0079596B call 0x0078FFBF
	X86_PUSH32(0x795970u); sub_0078FFBF(ctx, base);
	// 00795970 and byte ptr [esi+0x0B], 0xF7
	{ uint32_t ea = (uint32_t)(ctx.esi + 0xBu); uint8_t a = (uint8_t)(X86_MEM8(ea)); uint8_t b = (uint8_t)(0xFFFFFFF7u); uint8_t r = (uint8_t)(a & b); X86_MEM8(ea) = (uint8_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00795974 mov [esi+0x04], ebx
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x4u); X86_MEM32(ea) = (uint32_t)(ctx.ebx); }
	// 00795977 mov eax, 0x8007048F
	{ ctx.eax = (uint32_t)(0x8007048Fu); }
	// 0079597C jmp 0x0079599F
	goto loc_0079599F;
loc_0079597E:
	// 0079597E push edi
	{ uint32_t v = (uint32_t)(ctx.edi); X86_PUSH32(v); }
	// 0079597F call 0x00790B20
	X86_PUSH32(0x795984u); sub_00790B20(ctx, base);
	// 00795984 test eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax), b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795986 push edi
	{ uint32_t v = (uint32_t)(ctx.edi); X86_PUSH32(v); }
	// 00795987 jnle 0x00795990
	if (((int32_t)(ca & cb)) > 0) { goto loc_00795990; }
	// 00795989 call 0x00790B20
	X86_PUSH32(0x79598Eu); sub_00790B20(ctx, base);
	// 0079598E jmp 0x0079599F
	goto loc_0079599F;
loc_00795990:
	// 00795990 call 0x00790B20
	X86_PUSH32(0x795995u); sub_00790B20(ctx, base);
	// 00795995 and eax, 0xFFFF
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(0xFFFFu); uint32_t r = (uint32_t)(a & b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 0079599A or eax, 0x80070000
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(0x80070000u); uint32_t r = (uint32_t)(a | b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
loc_0079599F:
	// 0079599F pop edi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.edi = (uint32_t)(v); }
	// 007959A0 pop ebx
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.ebx = (uint32_t)(v); }
loc_007959A1:
	// 007959A1 pop esi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.esi = (uint32_t)(v); }
	// 007959A2 leave
	ctx.esp = ctx.ebp; ctx.ebp = X86_MEM32(ctx.esp); ctx.esp += 4;
	// 007959A3 ret 0x08
	ctx.esp += 12; return;
}
X86_WEAK_FUNC(sub_007958A1, __imp__sub_007958A1)

X86_FUNC(__imp__sub_007959A6) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 007959A6 mov eax, [esp+0x04]
	{ uint32_t ea = (uint32_t)(ctx.esp + 0x4u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 007959AA and dword ptr [eax+0x18], 0x00
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x18u); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(0x0u); uint32_t r = (uint32_t)(a & b); X86_MEM32(ea) = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007959AE mov edx, [ecx+0x04]
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x4u); ctx.edx = (uint32_t)(X86_MEM32(ea)); }
	// 007959B1 test edx, edx
	{ uint32_t a = (uint32_t)(ctx.edx), b = (uint32_t)(ctx.edx); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007959B3 jz 0x007959BA
	if (((uint32_t)(ca & cb)) == 0) { goto loc_007959BA; }
	// 007959B5 mov [edx+0x18], eax
	{ uint32_t ea = (uint32_t)(ctx.edx + 0x18u); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 007959B8 jmp 0x007959BC
	goto loc_007959BC;
loc_007959BA:
	// 007959BA mov [ecx], eax
	{ uint32_t ea = (uint32_t)(ctx.ecx); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
loc_007959BC:
	// 007959BC mov [ecx+0x04], eax
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x4u); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 007959BF ret 0x04
	ctx.esp += 8; return;
}
X86_WEAK_FUNC(sub_007959A6, __imp__sub_007959A6)

X86_FUNC(__imp__sub_007959C2) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 007959C2 mov eax, [ecx]
	{ uint32_t ea = (uint32_t)(ctx.ecx); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 007959C4 test eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax), b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007959C6 jz 0x007959D5
	if (((uint32_t)(ca & cb)) == 0) { goto loc_007959D5; }
	// 007959C8 mov edx, [eax+0x18]
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x18u); ctx.edx = (uint32_t)(X86_MEM32(ea)); }
	// 007959CB test edx, edx
	{ uint32_t a = (uint32_t)(ctx.edx), b = (uint32_t)(ctx.edx); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007959CD mov [ecx], edx
	{ uint32_t ea = (uint32_t)(ctx.ecx); X86_MEM32(ea) = (uint32_t)(ctx.edx); }
	// 007959CF jnz 0x007959D7
	if (((uint32_t)(ca & cb)) != 0) { goto loc_007959D7; }
	// 007959D1 and [ecx+0x04], edx
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x4u); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(ctx.edx); uint32_t r = (uint32_t)(a & b); X86_MEM32(ea) = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007959D4 ret
	ctx.esp += 4; return;
loc_007959D5:
	// 007959D5 xor eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a ^ b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
loc_007959D7:
	// 007959D7 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_007959C2, __imp__sub_007959C2)

X86_FUNC(__imp__sub_007959D8) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 007959D8 mov eax, ecx
	{ ctx.eax = (uint32_t)(ctx.ecx); }
	// 007959DA xor ecx, ecx
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(ctx.ecx); uint32_t r = (uint32_t)(a ^ b); ctx.ecx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007959DC mov dword ptr [eax], 0x7C9994
	{ uint32_t ea = (uint32_t)(ctx.eax); X86_MEM32(ea) = (uint32_t)(0x7C9994u); }
	// 007959E2 mov [eax+0x04], ecx
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x4u); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 007959E5 mov [eax+0x08], cx
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x8u); X86_MEM16(ea) = (uint16_t)(((uint16_t)ctx.ecx)); }
	// 007959E9 mov [eax+0x0A], cl
	{ uint32_t ea = (uint32_t)(ctx.eax + 0xAu); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.ecx)); }
	// 007959EC mov [eax+0x0B], cl
	{ uint32_t ea = (uint32_t)(ctx.eax + 0xBu); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.ecx)); }
	// 007959EF mov [eax+0x0C], ecx
	{ uint32_t ea = (uint32_t)(ctx.eax + 0xCu); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 007959F2 mov [eax+0x10], ecx
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x10u); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 007959F5 mov [eax+0x14], ecx
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x14u); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 007959F8 mov [eax+0x18], ecx
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x18u); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 007959FB ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_007959D8, __imp__sub_007959D8)

X86_FUNC(__imp__sub_007959FC) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 007959FC push ebp
	{ uint32_t v = (uint32_t)(ctx.ebp); X86_PUSH32(v); }
	// 007959FD mov ebp, esp
	{ ctx.ebp = (uint32_t)(ctx.esp); }
	// 007959FF sub esp, 0x3C
	{ uint32_t a = (uint32_t)(ctx.esp); uint32_t b = (uint32_t)(0x3Cu); uint32_t r = (uint32_t)(a - b); ctx.esp = (uint32_t)(r); cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795A02 push ebx
	{ uint32_t v = (uint32_t)(ctx.ebx); X86_PUSH32(v); }
	// 00795A03 push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 00795A04 mov esi, [ebp+0x08]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0x8u); ctx.esi = (uint32_t)(X86_MEM32(ea)); }
	// 00795A07 imul esi, esi, 0x1C
	{ int64_t p = (int64_t)(int32_t)(ctx.esi) * (int64_t)(int32_t)(0x1Cu); uint32_t r = (uint32_t)p; cf = of = p != (int32_t)r; ctx.esi = (uint32_t)(r); }
	// 00795A0A push 0x6B776168
	{ uint32_t v = (uint32_t)(0x6B776168u); X86_PUSH32(v); }
	// 00795A0F push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 00795A10 mov ebx, ecx
	{ ctx.ebx = (uint32_t)(ctx.ecx); }
	// 00795A12 call [0x0092CCA8]
	X86_PUSH32(0x795A18u); x86_kernel(ctx, base, 15);
	// 00795A18 mov edx, eax
	{ ctx.edx = (uint32_t)(ctx.eax); }
	// 00795A1A test edx, edx
	{ uint32_t a = (uint32_t)(ctx.edx), b = (uint32_t)(ctx.edx); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795A1C mov [ebp-0x04], edx
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFCu); X86_MEM32(ea) = (uint32_t)(ctx.edx); }
	// 00795A1F jnz 0x00795A2B
	if (((uint32_t)(ca & cb)) != 0) { goto loc_00795A2B; }
	// 00795A21 mov eax, 0x8007000E
	{ ctx.eax = (uint32_t)(0x8007000Eu); }
	// 00795A26 jmp 0x00795B48
	goto loc_00795B48;
loc_00795A2B:
	// 00795A2B push edi
	{ uint32_t v = (uint32_t)(ctx.edi); X86_PUSH32(v); }
	// 00795A2C xor eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a ^ b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795A2E mov ecx, esi
	{ ctx.ecx = (uint32_t)(ctx.esi); }
	// 00795A30 shr ecx, 0x02
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t c = (uint32_t)(0x2u) & 31; if (c) { uint32_t r = (uint32_t)((uint32_t)a >> c); cf = c <= 32 ? ((uint32_t)a >> (c - 1)) & 1 : 0; of = (uint32_t)(a >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); ctx.ecx = (uint32_t)(r); } }
	// 00795A33 mov edi, edx
	{ ctx.edi = (uint32_t)(ctx.edx); }
	// 00795A35 rep stosd
	{ x86_rep_stos(ctx, base, 4); }
	// 00795A37 mov ecx, esi
	{ ctx.ecx = (uint32_t)(ctx.esi); }
	// 00795A39 and ecx, 0x03
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(0x3u); uint32_t r = (uint32_t)(a & b); ctx.ecx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795A3C rep stosb
	{ x86_rep_stos(ctx, base, 1); }
	// 00795A3E mov esi, [0x0078AD10]
	{ uint32_t ea = (uint32_t)(0x78AD10u); ctx.esi = (uint32_t)(X86_MEM32(ea)); }
	// 00795A44 mov eax, [esi]
	{ uint32_t ea = (uint32_t)(ctx.esi); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00795A46 mov [0x0078AD10], eax
	{ uint32_t ea = (uint32_t)(0x78AD10u); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 00795A4B xor eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a ^ b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795A4D mov ecx, 0xE0
	{ ctx.ecx = (uint32_t)(0xE0u); }
	// 00795A52 mov edi, esi
	{ ctx.edi = (uint32_t)(ctx.esi); }
	// 00795A54 rep stosd
	{ x86_rep_stos(ctx, base, 4); }
	// 00795A56 mov eax, [ebp+0x08]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0x8u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00795A59 test eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax), b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795A5B mov [esi], edx
	{ uint32_t ea = (uint32_t)(ctx.esi); X86_MEM32(ea) = (uint32_t)(ctx.edx); }
	// 00795A5D jbe 0x00795A75
	if (((uint32_t)(ca & cb)) == 0) { goto loc_00795A75; }
	// 00795A5F lea ecx, [esi+0x0C]
	ctx.ecx = (uint32_t)((uint32_t)(ctx.esi + 0xCu));
	// 00795A62 mov edi, edx
	{ ctx.edi = (uint32_t)(ctx.edx); }
	// 00795A64 mov [ebp+0x08], eax
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0x8u); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
loc_00795A67:
	// 00795A67 push edi
	{ uint32_t v = (uint32_t)(ctx.edi); X86_PUSH32(v); }
	// 00795A68 call 0x007959A6
	X86_PUSH32(0x795A6Du); sub_007959A6(ctx, base);
	// 00795A6D add edi, 0x1C
	{ uint32_t a = (uint32_t)(ctx.edi); uint32_t b = (uint32_t)(0x1Cu); uint32_t r = (uint32_t)(a + b); ctx.edi = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795A70 dec [ebp+0x08]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0x8u); uint32_t a = (uint32_t)(X86_MEM32(ea));  uint32_t r = (uint32_t)(a - 1); X86_MEM32(ea) = (uint32_t)(r); of = a == (uint32_t)(1u << 31); zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795A73 jnz 0x00795A67
	if (!zf) { X86_BARRIER(); goto loc_00795A67; }
loc_00795A75:
	// 00795A75 mov eax, [ebp+0x0C]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xCu); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00795A78 shl eax, 0x02
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t c = (uint32_t)(0x2u) & 31; if (c) { uint32_t r = (uint32_t)((uint32_t)a << c); cf = c <= 32 ? ((uint32_t)a >> (32 - c)) & 1 : 0; of = ((uint32_t)(r >> 31) & 1) ^ cf; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); ctx.eax = (uint32_t)(r); } }
	// 00795A7B mov cl, [eax+0x78AD16]
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x78AD16u); ctx.ecx = (ctx.ecx & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 00795A81 mov [esi+0x14], cl
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x14u); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.ecx)); }
	// 00795A84 mov al, [eax+0x78AD17]
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x78AD17u); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 00795A8A mov [esi+0x15], al
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x15u); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.eax)); }
	// 00795A8D mov byte ptr [esi+0x17], 0x03
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x17u); X86_MEM8(ea) = (uint8_t)(0x3u); }
	// 00795A91 mov [esi+0x2C], ebx
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x2Cu); X86_MEM32(ea) = (uint32_t)(ctx.ebx); }
	// 00795A94 mov [esi+0x18], ebx
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x18u); X86_MEM32(ea) = (uint32_t)(ctx.ebx); }
	// 00795A97 mov byte ptr [esi+0x2A], 0x01
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x2Au); X86_MEM8(ea) = (uint8_t)(0x1u); }
	// 00795A9B mov byte ptr [esi+0x3E], 0x02
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x3Eu); X86_MEM8(ea) = (uint8_t)(0x2u); }
	// 00795A9F mov cl, [ebx+0x0A]
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0xAu); ctx.ecx = (ctx.ecx & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 00795AA2 xor eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a ^ b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795AA4 mov [ebp-0x0B], cl
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF5u); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.ecx)); }
	// 00795AA7 mov cx, [ebx+0x08]
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x8u); ctx.ecx = (ctx.ecx & 0xFFFF0000u) | (uint16_t)(X86_MEM16(ea)); }
	// 00795AAB mov [ebp-0x18], eax
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFE8u); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 00795AAE mov [ebp-0x14], eax
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFECu); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 00795AB1 mov [ebp-0x08], ax
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF8u); X86_MEM16(ea) = (uint16_t)(((uint16_t)ctx.eax)); }
	// 00795AB5 lea eax, [ebp-0x20]
	ctx.eax = (uint32_t)((uint32_t)(ctx.ebp + 0xFFFFFFE0u));
	// 00795AB8 mov [ebp-0x0A], cx
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF6u); X86_MEM16(ea) = (uint16_t)(((uint16_t)ctx.ecx)); }
	// 00795ABC mov ecx, [ebx+0x04]
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x4u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00795ABF push eax
	{ uint32_t v = (uint32_t)(ctx.eax); X86_PUSH32(v); }
	// 00795AC0 mov byte ptr [ebp-0x20], 0x1C
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFE0u); X86_MEM8(ea) = (uint8_t)(0x1Cu); }
	// 00795AC4 mov byte ptr [ebp-0x1F], 0x09
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFE1u); X86_MEM8(ea) = (uint8_t)(0x9u); }
	// 00795AC8 call 0x00790F28
	X86_PUSH32(0x795ACDu); sub_00790F28(ctx, base);
	// 00795ACD mov edi, eax
	{ ctx.edi = (uint32_t)(ctx.eax); }
	// 00795ACF xor ecx, ecx
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(ctx.ecx); uint32_t r = (uint32_t)(a ^ b); ctx.ecx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795AD1 cmp edi, ecx
	{ uint32_t a = (uint32_t)(ctx.edi), b = (uint32_t)(ctx.ecx); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795AD3 jnl 0x00795B0E
	if ((int32_t)ca >= (int32_t)cb) { goto loc_00795B0E; }
	// 00795AD5 push [ebp-0x04]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFCu); uint32_t v = (uint32_t)(X86_MEM32(ea)); X86_PUSH32(v); }
	// 00795AD8 call [0x0092CCA4]
	X86_PUSH32(0x795ADEu); x86_kernel(ctx, base, 17);
	// 00795ADE mov eax, [0x0078AD10]
	{ uint32_t ea = (uint32_t)(0x78AD10u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00795AE3 mov [esi], eax
	{ uint32_t ea = (uint32_t)(ctx.esi); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 00795AE5 push edi
	{ uint32_t v = (uint32_t)(ctx.edi); X86_PUSH32(v); }
	// 00795AE6 mov [0x0078AD10], esi
	{ uint32_t ea = (uint32_t)(0x78AD10u); X86_MEM32(ea) = (uint32_t)(ctx.esi); }
	// 00795AEC call 0x00790B20
	X86_PUSH32(0x795AF1u); sub_00790B20(ctx, base);
	// 00795AF1 test eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax), b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795AF3 push edi
	{ uint32_t v = (uint32_t)(ctx.edi); X86_PUSH32(v); }
	// 00795AF4 jnle 0x00795AFD
	if (((int32_t)(ca & cb)) > 0) { goto loc_00795AFD; }
	// 00795AF6 call 0x00790B20
	X86_PUSH32(0x795AFBu); sub_00790B20(ctx, base);
	// 00795AFB jmp 0x00795B47
	goto loc_00795B47;
loc_00795AFD:
	// 00795AFD call 0x00790B20
	X86_PUSH32(0x795B02u); sub_00790B20(ctx, base);
	// 00795B02 and eax, 0xFFFF
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(0xFFFFu); uint32_t r = (uint32_t)(a & b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795B07 or eax, 0x80070000
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(0x80070000u); uint32_t r = (uint32_t)(a | b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795B0C jmp 0x00795B47
	goto loc_00795B47;
loc_00795B0E:
	// 00795B0E mov edx, [ebp-0x10]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF0u); ctx.edx = (uint32_t)(X86_MEM32(ea)); }
	// 00795B11 lea eax, [esi+0x37C]
	ctx.eax = (uint32_t)((uint32_t)(ctx.esi + 0x37Cu));
	// 00795B17 mov [eax], edx
	{ uint32_t ea = (uint32_t)(ctx.eax); X86_MEM32(ea) = (uint32_t)(ctx.edx); }
	// 00795B19 mov [ebp-0x34], ecx
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFCCu); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 00795B1C mov [ebp-0x30], ecx
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFD0u); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 00795B1F mov byte ptr [ebp-0x3C], 0x1C
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFC4u); X86_MEM8(ea) = (uint8_t)(0x1Cu); }
	// 00795B23 mov byte ptr [ebp-0x3B], 0x0C
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFC5u); X86_MEM8(ea) = (uint8_t)(0xCu); }
	// 00795B27 mov eax, [eax]
	{ uint32_t ea = (uint32_t)(ctx.eax); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00795B29 mov [ebp-0x2C], eax
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFD4u); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 00795B2C lea eax, [ebp-0x3C]
	ctx.eax = (uint32_t)((uint32_t)(ctx.ebp + 0xFFFFFFC4u));
	// 00795B2F mov [ebp-0x28], ecx
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFD8u); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 00795B32 mov ecx, [ebx+0x04]
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x4u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00795B35 push eax
	{ uint32_t v = (uint32_t)(ctx.eax); X86_PUSH32(v); }
	// 00795B36 mov dword ptr [ebp-0x24], 0x01
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFDCu); X86_MEM32(ea) = (uint32_t)(0x1u); }
	// 00795B3D call 0x00790F28
	X86_PUSH32(0x795B42u); sub_00790F28(ctx, base);
	// 00795B42 mov [ebx+0x18], esi
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x18u); X86_MEM32(ea) = (uint32_t)(ctx.esi); }
	// 00795B45 xor eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a ^ b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
loc_00795B47:
	// 00795B47 pop edi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.edi = (uint32_t)(v); }
loc_00795B48:
	// 00795B48 pop esi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.esi = (uint32_t)(v); }
	// 00795B49 pop ebx
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.ebx = (uint32_t)(v); }
	// 00795B4A leave
	ctx.esp = ctx.ebp; ctx.ebp = X86_MEM32(ctx.esp); ctx.esp += 4;
	// 00795B4B ret 0x08
	ctx.esp += 12; return;
}
X86_WEAK_FUNC(sub_007959FC, __imp__sub_007959FC)

X86_FUNC(__imp__sub_00795B4E) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00795B4E push ebp
	{ uint32_t v = (uint32_t)(ctx.ebp); X86_PUSH32(v); }
	// 00795B4F mov ebp, esp
	{ ctx.ebp = (uint32_t)(ctx.esp); }
	// 00795B51 sub esp, 0x48
	{ uint32_t a = (uint32_t)(ctx.esp); uint32_t b = (uint32_t)(0x48u); uint32_t r = (uint32_t)(a - b); ctx.esp = (uint32_t)(r); cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795B54 push ebx
	{ uint32_t v = (uint32_t)(ctx.ebx); X86_PUSH32(v); }
	// 00795B55 push edi
	{ uint32_t v = (uint32_t)(ctx.edi); X86_PUSH32(v); }
	// 00795B56 mov edi, ecx
	{ ctx.edi = (uint32_t)(ctx.ecx); }
	// 00795B58 mov [ebp-0x0C], edi
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF4u); X86_MEM32(ea) = (uint32_t)(ctx.edi); }
	// 00795B5B call [0x0092CBA4]
	X86_PUSH32(0x795B61u); x86_kernel(ctx, base, 129);
	// 00795B61 mov [ebp-0x01], al
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFFu); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.eax)); }
	// 00795B64 mov eax, [edi+0x18]
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x18u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00795B67 mov al, [eax+0x17]
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x17u); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 00795B6A xor ebx, ebx
	{ uint32_t a = (uint32_t)(ctx.ebx); uint32_t b = (uint32_t)(ctx.ebx); uint32_t r = (uint32_t)(a ^ b); ctx.ebx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795B6C test al, 0x01
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.eax)), b = (uint8_t)(0x1u); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00795B6E jz 0x00795B7F
	if (((uint8_t)(ca & cb)) == 0) { goto loc_00795B7F; }
	// 00795B70 mov eax, [edi+0x18]
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x18u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00795B73 and byte ptr [eax+0x17], 0xFE
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x17u); uint8_t a = (uint8_t)(X86_MEM8(ea)); uint8_t b = (uint8_t)(0xFFFFFFFEu); uint8_t r = (uint8_t)(a & b); X86_MEM8(ea) = (uint8_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00795B77 mov ebx, [edi+0x18]
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x18u); ctx.ebx = (uint32_t)(X86_MEM32(ea)); }
	// 00795B7A add ebx, 0x18
	{ uint32_t a = (uint32_t)(ctx.ebx); uint32_t b = (uint32_t)(0x18u); uint32_t r = (uint32_t)(a + b); ctx.ebx = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795B7D jmp 0x00795B90
	goto loc_00795B90;
loc_00795B7F:
	// 00795B7F test al, 0x02
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.eax)), b = (uint8_t)(0x2u); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00795B81 jz 0x00795B90
	if (((uint8_t)(ca & cb)) == 0) { goto loc_00795B90; }
	// 00795B83 mov eax, [edi+0x18]
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x18u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00795B86 and byte ptr [eax+0x17], 0xFD
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x17u); uint8_t a = (uint8_t)(X86_MEM8(ea)); uint8_t b = (uint8_t)(0xFFFFFFFDu); uint8_t r = (uint8_t)(a & b); X86_MEM8(ea) = (uint8_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00795B8A mov ebx, [edi+0x18]
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x18u); ctx.ebx = (uint32_t)(X86_MEM32(ea)); }
	// 00795B8D add ebx, 0x2C
	{ uint32_t a = (uint32_t)(ctx.ebx); uint32_t b = (uint32_t)(0x2Cu); uint32_t r = (uint32_t)(a + b); ctx.ebx = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
loc_00795B90:
	// 00795B90 test ebx, ebx
	{ uint32_t a = (uint32_t)(ctx.ebx), b = (uint32_t)(ctx.ebx); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795B92 mov dword ptr [ebp-0x30], 0x795D80
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFD0u); X86_MEM32(ea) = (uint32_t)(0x795D80u); }
	// 00795B99 jz 0x00795D73
	if (((uint32_t)(ca & cb)) == 0) { goto loc_00795D73; }
	// 00795B9F push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
loc_00795BA0:
	// 00795BA0 mov eax, [edi+0x18]
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x18u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00795BA3 mov eax, [eax+0x04]
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x4u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00795BA6 test eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax), b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795BA8 jz 0x00795D69
	if (((uint32_t)(ca & cb)) == 0) { goto loc_00795D69; }
	// 00795BAE mov [ebx+0x04], eax
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x4u); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 00795BB1 mov ecx, [eax]
	{ uint32_t ea = (uint32_t)(ctx.eax); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00795BB3 and dword ptr [ebx+0x0C], 0x00
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0xCu); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(0x0u); uint32_t r = (uint32_t)(a & b); X86_MEM32(ea) = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795BB7 and dword ptr [ebp-0x08], 0x00
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF8u); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(0x0u); uint32_t r = (uint32_t)(a & b); X86_MEM32(ea) = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795BBB mov [ebx+0x08], ecx
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x8u); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 00795BBE mov ecx, [edi+0x18]
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x18u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00795BC1 mov cl, [ecx+0x16]
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x16u); ctx.ecx = (ctx.ecx & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 00795BC4 mov [ebx+0x11], cl
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x11u); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.ecx)); }
	// 00795BC7 mov byte ptr [ebx+0x10], 0x00
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x10u); X86_MEM8(ea) = (uint8_t)(0x0u); }
	// 00795BCB mov byte ptr [ebx+0x13], 0x00
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x13u); X86_MEM8(ea) = (uint8_t)(0x0u); }
loc_00795BCF:
	// 00795BCF mov ecx, [edi+0x18]
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x18u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00795BD2 mov esi, [ebp-0x08]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF8u); ctx.esi = (uint32_t)(X86_MEM32(ea)); }
	// 00795BD5 movsx dx, byte ptr [ecx+0x14]
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x14u); ctx.edx = (ctx.edx & 0xFFFF0000u) | (uint16_t)((uint16_t)(int8_t)(X86_MEM8(ea))); }
	// 00795BDA lea esi, [ebp+esi*2-0x40]
	ctx.esi = (uint32_t)((uint32_t)(ctx.ebp + ctx.esi * 2u + 0xFFFFFFC0u));
	// 00795BDE mov [esi], dx
	{ uint32_t ea = (uint32_t)(ctx.esi); X86_MEM16(ea) = (uint16_t)(((uint16_t)ctx.edx)); }
	// 00795BE1 cmp byte ptr [ecx+0x15], 0x00
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x15u); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(0x0u); uint8_t r = (uint8_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00795BE5 jz 0x00795BFD
	if ((uint8_t)ca == (uint8_t)cb) { goto loc_00795BFD; }
	// 00795BE7 inc [ecx+0x16]
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x16u); uint8_t a = (uint8_t)(X86_MEM8(ea));  uint8_t r = (uint8_t)(a + 1); X86_MEM8(ea) = (uint8_t)(r); of = r == (uint8_t)(1u << 7); zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00795BEA mov ecx, [edi+0x18]
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x18u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00795BED mov dl, [ecx+0x16]
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x16u); ctx.edx = (ctx.edx & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 00795BF0 cmp dl, [ecx+0x15]
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x15u); uint8_t a = (uint8_t)(((uint8_t)ctx.edx)), b = (uint8_t)(X86_MEM8(ea)); uint8_t r = (uint8_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00795BF3 jnz 0x00795BFD
	if ((uint8_t)ca != (uint8_t)cb) { goto loc_00795BFD; }
	// 00795BF5 add word ptr [esi], 0x02
	{ uint32_t ea = (uint32_t)(ctx.esi); uint16_t a = (uint16_t)(X86_MEM16(ea)); uint16_t b = (uint16_t)(0x2u); uint16_t r = (uint16_t)(a + b); X86_MEM16(ea) = (uint16_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 15) & 1; zf = r == 0; sf = (uint32_t)(r >> 15) & 1; pf = X86_PARITY(r); }
	// 00795BF9 mov byte ptr [ecx+0x16], 0x00
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x16u); X86_MEM8(ea) = (uint8_t)(0x0u); }
loc_00795BFD:
	// 00795BFD movzx ecx, word ptr [esi]
	{ uint32_t ea = (uint32_t)(ctx.esi); ctx.ecx = (uint32_t)((uint16_t)(X86_MEM16(ea))); }
	// 00795C00 mov edx, [ebx+0x0C]
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0xCu); ctx.edx = (uint32_t)(X86_MEM32(ea)); }
	// 00795C03 add ecx, edx
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(ctx.edx); uint32_t r = (uint32_t)(a + b); ctx.ecx = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795C05 mov [ebx+0x0C], ecx
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0xCu); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 00795C08 mov edx, [eax+0x04]
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x4u); ctx.edx = (uint32_t)(X86_MEM32(ea)); }
	// 00795C0B cmp ecx, edx
	{ uint32_t a = (uint32_t)(ctx.ecx), b = (uint32_t)(ctx.edx); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795C0D jbe 0x00795C40
	if ((uint32_t)ca <= (uint32_t)cb) { goto loc_00795C40; }
	// 00795C0F sub ecx, edx
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(ctx.edx); uint32_t r = (uint32_t)(a - b); ctx.ecx = (uint32_t)(r); cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795C11 mov edx, [edi+0x18]
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x18u); ctx.edx = (uint32_t)(X86_MEM32(ea)); }
	// 00795C14 mov [edx+0x48], ecx
	{ uint32_t ea = (uint32_t)(ctx.edx + 0x48u); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 00795C17 mov ecx, [eax+0x04]
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x4u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00795C1A mov [ebx+0x0C], ecx
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0xCu); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 00795C1D mov byte ptr [ebx+0x10], 0x01
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x10u); X86_MEM8(ea) = (uint8_t)(0x1u); }
	// 00795C21 test byte ptr [edi+0x0B], 0x10
	{ uint32_t ea = (uint32_t)(ctx.edi + 0xBu); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(0x10u); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00795C25 jnz 0x00795C40
	if (((uint8_t)(ca & cb)) != 0) { goto loc_00795C40; }
	// 00795C27 mov edi, [edi+0x18]
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x18u); ctx.edi = (uint32_t)(X86_MEM32(ea)); }
	// 00795C2A mov esi, [eax]
	{ uint32_t ea = (uint32_t)(ctx.eax); ctx.esi = (uint32_t)(X86_MEM32(ea)); }
	// 00795C2C mov edx, ecx
	{ ctx.edx = (uint32_t)(ctx.ecx); }
	// 00795C2E add edi, 0x4C
	{ uint32_t a = (uint32_t)(ctx.edi); uint32_t b = (uint32_t)(0x4Cu); uint32_t r = (uint32_t)(a + b); ctx.edi = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795C31 shr ecx, 0x02
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t c = (uint32_t)(0x2u) & 31; if (c) { uint32_t r = (uint32_t)((uint32_t)a >> c); cf = c <= 32 ? ((uint32_t)a >> (c - 1)) & 1 : 0; of = (uint32_t)(a >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); ctx.ecx = (uint32_t)(r); } }
	// 00795C34 rep movsd
	{ x86_rep_movs(ctx, base, 4); }
	// 00795C36 mov ecx, edx
	{ ctx.ecx = (uint32_t)(ctx.edx); }
	// 00795C38 and ecx, 0x03
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(0x3u); uint32_t r = (uint32_t)(a & b); ctx.ecx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795C3B rep movsb
	{ x86_rep_movs(ctx, base, 1); }
	// 00795C3D mov edi, [ebp-0x0C]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF4u); ctx.edi = (uint32_t)(X86_MEM32(ea)); }
loc_00795C40:
	// 00795C40 mov ecx, [ebx+0x0C]
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0xCu); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00795C43 inc [ebp-0x08]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF8u); uint32_t a = (uint32_t)(X86_MEM32(ea));  uint32_t r = (uint32_t)(a + 1); X86_MEM32(ea) = (uint32_t)(r); of = r == (uint32_t)(1u << 31); zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795C46 cmp ecx, [eax+0x04]
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x4u); uint32_t a = (uint32_t)(ctx.ecx), b = (uint32_t)(X86_MEM32(ea)); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795C49 jz 0x00795C57
	if ((uint32_t)ca == (uint32_t)cb) { goto loc_00795C57; }
	// 00795C4B cmp dword ptr [ebp-0x08], 0x08
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF8u); uint32_t a = (uint32_t)(X86_MEM32(ea)), b = (uint32_t)(0x8u); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795C4F jl 0x00795BCF
	if ((int32_t)ca < (int32_t)cb) { X86_BARRIER(); goto loc_00795BCF; }
	// 00795C55 jmp 0x00795C5B
	goto loc_00795C5B;
loc_00795C57:
	// 00795C57 mov byte ptr [ebx+0x13], 0x01
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x13u); X86_MEM8(ea) = (uint8_t)(0x1u); }
loc_00795C5B:
	// 00795C5B mov ecx, [ebx+0x0C]
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0xCu); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00795C5E sub [eax+0x04], ecx
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x4u); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(ctx.ecx); uint32_t r = (uint32_t)(a - b); X86_MEM32(ea) = (uint32_t)(r); cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795C61 mov ecx, [ebp-0x08]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF8u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00795C64 mov [ebp-0x2C], ebx
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFD4u); X86_MEM32(ea) = (uint32_t)(ctx.ebx); }
	// 00795C67 mov [ebp-0x48], ecx
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFB8u); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 00795C6A mov ecx, [eax]
	{ uint32_t ea = (uint32_t)(ctx.eax); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00795C6C mov [ebp-0x44], ecx
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFBCu); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 00795C6F mov ecx, [ebx+0x0C]
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0xCu); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00795C72 add [eax], ecx
	{ uint32_t ea = (uint32_t)(ctx.eax); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(ctx.ecx); uint32_t r = (uint32_t)(a + b); X86_MEM32(ea) = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795C74 cmp byte ptr [ebx+0x13], 0x00
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x13u); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(0x0u); uint8_t r = (uint8_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00795C78 jz 0x00795C85
	if ((uint8_t)ca == (uint8_t)cb) { goto loc_00795C85; }
	// 00795C7A mov ecx, [edi+0x18]
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x18u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00795C7D add ecx, 0x04
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(0x4u); uint32_t r = (uint32_t)(a + b); ctx.ecx = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795C80 call 0x007959C2
	X86_PUSH32(0x795C85u); sub_007959C2(ctx, base);
loc_00795C85:
	// 00795C85 cmp byte ptr [ebx+0x10], 0x00
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x10u); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(0x0u); uint8_t r = (uint8_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00795C89 jz 0x00795CFF
	if ((uint8_t)ca == (uint8_t)cb) { goto loc_00795CFF; }
	// 00795C8B mov edx, [edi+0x18]
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x18u); ctx.edx = (uint32_t)(X86_MEM32(ea)); }
	// 00795C8E lea eax, [edx+0x4C]
	ctx.eax = (uint32_t)((uint32_t)(ctx.edx + 0x4Cu));
	// 00795C91 mov [ebp-0x44], eax
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFBCu); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 00795C94 mov eax, [edx+0x04]
	{ uint32_t ea = (uint32_t)(ctx.edx + 0x4u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00795C97 test eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax), b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795C99 jz 0x00795CD4
	if (((uint32_t)(ca & cb)) == 0) { goto loc_00795CD4; }
	// 00795C9B mov [edx+0x40], eax
	{ uint32_t ea = (uint32_t)(ctx.edx + 0x40u); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 00795C9E mov esi, [eax]
	{ uint32_t ea = (uint32_t)(ctx.eax); ctx.esi = (uint32_t)(X86_MEM32(ea)); }
	// 00795CA0 mov [edx+0x44], esi
	{ uint32_t ea = (uint32_t)(ctx.edx + 0x44u); X86_MEM32(ea) = (uint32_t)(ctx.esi); }
	// 00795CA3 test byte ptr [edi+0x0B], 0x10
	{ uint32_t ea = (uint32_t)(ctx.edi + 0xBu); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(0x10u); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00795CA7 jnz 0x00795CC4
	if (((uint8_t)(ca & cb)) != 0) { goto loc_00795CC4; }
	// 00795CA9 mov ecx, [edx+0x48]
	{ uint32_t ea = (uint32_t)(ctx.edx + 0x48u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00795CAC mov edi, [ebx+0x0C]
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0xCu); ctx.edi = (uint32_t)(X86_MEM32(ea)); }
	// 00795CAF mov ebx, ecx
	{ ctx.ebx = (uint32_t)(ctx.ecx); }
	// 00795CB1 shr ecx, 0x02
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t c = (uint32_t)(0x2u) & 31; if (c) { uint32_t r = (uint32_t)((uint32_t)a >> c); cf = c <= 32 ? ((uint32_t)a >> (c - 1)) & 1 : 0; of = (uint32_t)(a >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); ctx.ecx = (uint32_t)(r); } }
	// 00795CB4 lea edi, [edi+edx*1+0x4C]
	ctx.edi = (uint32_t)((uint32_t)(ctx.edi + ctx.edx + 0x4Cu));
	// 00795CB8 rep movsd
	{ x86_rep_movs(ctx, base, 4); }
	// 00795CBA mov ecx, ebx
	{ ctx.ecx = (uint32_t)(ctx.ebx); }
	// 00795CBC and ecx, 0x03
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(0x3u); uint32_t r = (uint32_t)(a & b); ctx.ecx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795CBF rep movsb
	{ x86_rep_movs(ctx, base, 1); }
	// 00795CC1 mov edi, [ebp-0x0C]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF4u); ctx.edi = (uint32_t)(X86_MEM32(ea)); }
loc_00795CC4:
	// 00795CC4 mov ecx, [edx+0x48]
	{ uint32_t ea = (uint32_t)(ctx.edx + 0x48u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00795CC7 add ecx, [edx+0x44]
	{ uint32_t ea = (uint32_t)(ctx.edx + 0x44u); uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(X86_MEM32(ea)); uint32_t r = (uint32_t)(a + b); ctx.ecx = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795CCA mov [eax], ecx
	{ uint32_t ea = (uint32_t)(ctx.eax); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 00795CCC mov ecx, [edx+0x48]
	{ uint32_t ea = (uint32_t)(ctx.edx + 0x48u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00795CCF sub [eax+0x04], ecx
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x4u); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(ctx.ecx); uint32_t r = (uint32_t)(a - b); X86_MEM32(ea) = (uint32_t)(r); cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795CD2 jmp 0x00795CFF
	goto loc_00795CFF;
loc_00795CD4:
	// 00795CD4 and dword ptr [edx+0x40], 0x00
	{ uint32_t ea = (uint32_t)(ctx.edx + 0x40u); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(0x0u); uint32_t r = (uint32_t)(a & b); X86_MEM32(ea) = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795CD8 and dword ptr [edx+0x44], 0x00
	{ uint32_t ea = (uint32_t)(ctx.edx + 0x44u); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(0x0u); uint32_t r = (uint32_t)(a & b); X86_MEM32(ea) = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795CDC test byte ptr [edi+0x0B], 0x10
	{ uint32_t ea = (uint32_t)(ctx.edi + 0xBu); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(0x10u); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00795CE0 jnz 0x00795CFF
	if (((uint8_t)(ca & cb)) != 0) { goto loc_00795CFF; }
	// 00795CE2 mov esi, [ebx+0x0C]
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0xCu); ctx.esi = (uint32_t)(X86_MEM32(ea)); }
	// 00795CE5 mov ecx, [edx+0x48]
	{ uint32_t ea = (uint32_t)(ctx.edx + 0x48u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00795CE8 lea edi, [esi+edx*1+0x4C]
	ctx.edi = (uint32_t)((uint32_t)(ctx.esi + ctx.edx + 0x4Cu));
	// 00795CEC mov edx, ecx
	{ ctx.edx = (uint32_t)(ctx.ecx); }
	// 00795CEE shr ecx, 0x02
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t c = (uint32_t)(0x2u) & 31; if (c) { uint32_t r = (uint32_t)((uint32_t)a >> c); cf = c <= 32 ? ((uint32_t)a >> (c - 1)) & 1 : 0; of = (uint32_t)(a >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); ctx.ecx = (uint32_t)(r); } }
	// 00795CF1 xor eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a ^ b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795CF3 rep stosd
	{ x86_rep_stos(ctx, base, 4); }
	// 00795CF5 mov ecx, edx
	{ ctx.ecx = (uint32_t)(ctx.edx); }
	// 00795CF7 and ecx, 0x03
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(0x3u); uint32_t r = (uint32_t)(a & b); ctx.ecx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795CFA rep stosb
	{ x86_rep_stos(ctx, base, 1); }
	// 00795CFC mov edi, [ebp-0x0C]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF4u); ctx.edi = (uint32_t)(X86_MEM32(ea)); }
loc_00795CFF:
	// 00795CFF mov eax, [edi+0x18]
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x18u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00795D02 and dword ptr [ebp-0x20], 0x00
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFE0u); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(0x0u); uint32_t r = (uint32_t)(a & b); X86_MEM32(ea) = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795D06 and dword ptr [ebp-0x1C], 0x00
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFE4u); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(0x0u); uint32_t r = (uint32_t)(a & b); X86_MEM32(ea) = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795D0A mov ecx, [edi+0x04]
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x4u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00795D0D mov byte ptr [ebp-0x28], 0x1C
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFD8u); X86_MEM8(ea) = (uint8_t)(0x1Cu); }
	// 00795D11 mov byte ptr [ebp-0x27], 0x0B
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFD9u); X86_MEM8(ea) = (uint8_t)(0xBu); }
	// 00795D15 mov eax, [eax+0x37C]
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x37Cu); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00795D1B mov [ebp-0x18], eax
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFE8u); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 00795D1E lea eax, [ebp-0x48]
	ctx.eax = (uint32_t)((uint32_t)(ctx.ebp + 0xFFFFFFB8u));
	// 00795D21 mov [ebp-0x10], eax
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF0u); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 00795D24 lea eax, [ebp-0x28]
	ctx.eax = (uint32_t)((uint32_t)(ctx.ebp + 0xFFFFFFD8u));
	// 00795D27 push eax
	{ uint32_t v = (uint32_t)(ctx.eax); X86_PUSH32(v); }
	// 00795D28 mov byte ptr [ebp-0x14], 0x00
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFECu); X86_MEM8(ea) = (uint8_t)(0x0u); }
	// 00795D2C call 0x00790F28
	X86_PUSH32(0x795D31u); sub_00790F28(ctx, base);
	// 00795D31 mov eax, [edi+0x18]
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x18u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00795D34 mov al, [eax+0x17]
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x17u); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 00795D37 test al, 0x01
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.eax)), b = (uint8_t)(0x1u); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00795D39 jz 0x00795D4A
	if (((uint8_t)(ca & cb)) == 0) { goto loc_00795D4A; }
	// 00795D3B mov eax, [edi+0x18]
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x18u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00795D3E and byte ptr [eax+0x17], 0xFE
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x17u); uint8_t a = (uint8_t)(X86_MEM8(ea)); uint8_t b = (uint8_t)(0xFFFFFFFEu); uint8_t r = (uint8_t)(a & b); X86_MEM8(ea) = (uint8_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00795D42 mov ebx, [edi+0x18]
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x18u); ctx.ebx = (uint32_t)(X86_MEM32(ea)); }
	// 00795D45 add ebx, 0x18
	{ uint32_t a = (uint32_t)(ctx.ebx); uint32_t b = (uint32_t)(0x18u); uint32_t r = (uint32_t)(a + b); ctx.ebx = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795D48 jmp 0x00795D5F
	goto loc_00795D5F;
loc_00795D4A:
	// 00795D4A test al, 0x02
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.eax)), b = (uint8_t)(0x2u); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00795D4C jz 0x00795D5D
	if (((uint8_t)(ca & cb)) == 0) { goto loc_00795D5D; }
	// 00795D4E mov eax, [edi+0x18]
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x18u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00795D51 and byte ptr [eax+0x17], 0xFD
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x17u); uint8_t a = (uint8_t)(X86_MEM8(ea)); uint8_t b = (uint8_t)(0xFFFFFFFDu); uint8_t r = (uint8_t)(a & b); X86_MEM8(ea) = (uint8_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00795D55 mov ebx, [edi+0x18]
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x18u); ctx.ebx = (uint32_t)(X86_MEM32(ea)); }
	// 00795D58 add ebx, 0x2C
	{ uint32_t a = (uint32_t)(ctx.ebx); uint32_t b = (uint32_t)(0x2Cu); uint32_t r = (uint32_t)(a + b); ctx.ebx = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795D5B jmp 0x00795D5F
	goto loc_00795D5F;
loc_00795D5D:
	// 00795D5D xor ebx, ebx
	{ uint32_t a = (uint32_t)(ctx.ebx); uint32_t b = (uint32_t)(ctx.ebx); uint32_t r = (uint32_t)(a ^ b); ctx.ebx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
loc_00795D5F:
	// 00795D5F test ebx, ebx
	{ uint32_t a = (uint32_t)(ctx.ebx), b = (uint32_t)(ctx.ebx); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795D61 jnz 0x00795BA0
	if (((uint32_t)(ca & cb)) != 0) { X86_BARRIER(); goto loc_00795BA0; }
	// 00795D67 jmp 0x00795D72
	goto loc_00795D72;
loc_00795D69:
	// 00795D69 mov edi, [edi+0x18]
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x18u); ctx.edi = (uint32_t)(X86_MEM32(ea)); }
	// 00795D6C mov al, [ebx+0x12]
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x12u); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 00795D6F or [edi+0x17], al
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x17u); uint8_t a = (uint8_t)(X86_MEM8(ea)); uint8_t b = (uint8_t)(((uint8_t)ctx.eax)); uint8_t r = (uint8_t)(a | b); X86_MEM8(ea) = (uint8_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
loc_00795D72:
	// 00795D72 pop esi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.esi = (uint32_t)(v); }
loc_00795D73:
	// 00795D73 mov cl, [ebp-0x01]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFFu); ctx.ecx = (ctx.ecx & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 00795D76 call [0x0092CB9C]
	X86_PUSH32(0x795D7Cu); x86_kernel(ctx, base, 161);
	// 00795D7C pop edi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.edi = (uint32_t)(v); }
	// 00795D7D pop ebx
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.ebx = (uint32_t)(v); }
	// 00795D7E leave
	ctx.esp = ctx.ebp; ctx.ebp = X86_MEM32(ctx.esp); ctx.esp += 4;
	// 00795D7F ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00795B4E, __imp__sub_00795B4E)

X86_FUNC(__imp__sub_00795D80) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00795D80 push ebp
	{ uint32_t v = (uint32_t)(ctx.ebp); X86_PUSH32(v); }
	// 00795D81 mov ebp, esp
	{ ctx.ebp = (uint32_t)(ctx.esp); }
	// 00795D83 sub esp, 0x30
	{ uint32_t a = (uint32_t)(ctx.esp); uint32_t b = (uint32_t)(0x30u); uint32_t r = (uint32_t)(a - b); ctx.esp = (uint32_t)(r); cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795D86 mov eax, [ebp+0x0C]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xCu); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00795D89 mov ecx, [eax+0x04]
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x4u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00795D8C push ebx
	{ uint32_t v = (uint32_t)(ctx.ebx); X86_PUSH32(v); }
	// 00795D8D push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 00795D8E mov esi, [eax]
	{ uint32_t ea = (uint32_t)(ctx.eax); ctx.esi = (uint32_t)(X86_MEM32(ea)); }
	// 00795D90 mov edx, [esi+0x18]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x18u); ctx.edx = (uint32_t)(X86_MEM32(ea)); }
	// 00795D93 mov [ebp-0x14], ecx
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFECu); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 00795D96 mov cl, [edx+0x15]
	{ uint32_t ea = (uint32_t)(ctx.edx + 0x15u); ctx.ecx = (ctx.ecx & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 00795D99 test cl, cl
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.ecx)), b = (uint8_t)(((uint8_t)ctx.ecx)); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00795D9B push edi
	{ uint32_t v = (uint32_t)(ctx.edi); X86_PUSH32(v); }
	// 00795D9C mov [ebp-0x18], esi
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFE8u); X86_MEM32(ea) = (uint32_t)(ctx.esi); }
	// 00795D9F mov [ebp-0x01], cl
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFFu); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.ecx)); }
	// 00795DA2 jz 0x00795DA7
	if (((uint8_t)(ca & cb)) == 0) { goto loc_00795DA7; }
	// 00795DA4 dec [ebp-0x01]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFFu); uint8_t a = (uint8_t)(X86_MEM8(ea));  uint8_t r = (uint8_t)(a - 1); X86_MEM8(ea) = (uint8_t)(r); of = a == (uint8_t)(1u << 7); zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
loc_00795DA7:
	// 00795DA7 test byte ptr [esi+0x0B], 0x10
	{ uint32_t ea = (uint32_t)(ctx.esi + 0xBu); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(0x10u); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00795DAB jz 0x00795EE6
	if (((uint8_t)(ca & cb)) == 0) { goto loc_00795EE6; }
	// 00795DB1 cmp byte ptr [eax+0x10], 0x00
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x10u); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(0x0u); uint8_t r = (uint8_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00795DB5 lea esi, [edx+0x4C]
	ctx.esi = (uint32_t)((uint32_t)(ctx.edx + 0x4Cu));
	// 00795DB8 jnz 0x00795DBD
	if ((uint8_t)ca != (uint8_t)cb) { goto loc_00795DBD; }
	// 00795DBA mov esi, [eax+0x08]
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x8u); ctx.esi = (uint32_t)(X86_MEM32(ea)); }
loc_00795DBD:
	// 00795DBD mov ecx, [ebp+0x08]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0x8u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00795DC0 and dword ptr [ebp-0x0C], 0x00
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF4u); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(0x0u); uint32_t r = (uint32_t)(a & b); X86_MEM32(ea) = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795DC4 cmp dword ptr [ecx+0x04], 0x00
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x4u); uint32_t a = (uint32_t)(X86_MEM32(ea)), b = (uint32_t)(0x0u); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795DC8 jbe 0x00795EA8
	if ((uint32_t)ca <= (uint32_t)cb) { goto loc_00795EA8; }
	// 00795DCE add ecx, 0x08
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(0x8u); uint32_t r = (uint32_t)(a + b); ctx.ecx = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795DD1 mov [ebp-0x08], ecx
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF8u); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
loc_00795DD4:
	// 00795DD4 cmp byte ptr [ebp-0x01], 0x00
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFFu); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(0x0u); uint8_t r = (uint8_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00795DD8 movsx ecx, byte ptr [edx+0x14]
	{ uint32_t ea = (uint32_t)(ctx.edx + 0x14u); ctx.ecx = (uint32_t)((uint32_t)(int8_t)(X86_MEM8(ea))); }
	// 00795DDC mov [ebp-0x10], ecx
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF0u); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 00795DDF jz 0x00795DF5
	if ((uint8_t)ca == (uint8_t)cb) { goto loc_00795DF5; }
	// 00795DE1 movsx edi, byte ptr [eax+0x11]
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x11u); ctx.edi = (uint32_t)((uint32_t)(int8_t)(X86_MEM8(ea))); }
	// 00795DE5 movsx ebx, byte ptr [ebp-0x01]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFFu); ctx.ebx = (uint32_t)((uint32_t)(int8_t)(X86_MEM8(ea))); }
	// 00795DE9 add edi, [ebp-0x0C]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF4u); uint32_t a = (uint32_t)(ctx.edi); uint32_t b = (uint32_t)(X86_MEM32(ea)); uint32_t r = (uint32_t)(a + b); ctx.edi = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795DEC cmp edi, ebx
	{ uint32_t a = (uint32_t)(ctx.edi), b = (uint32_t)(ctx.ebx); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795DEE jnz 0x00795DF5
	if ((uint32_t)ca != (uint32_t)cb) { goto loc_00795DF5; }
	// 00795DF0 inc ecx
	{ uint32_t a = (uint32_t)(ctx.ecx);  uint32_t r = (uint32_t)(a + 1); ctx.ecx = (uint32_t)(r); of = r == (uint32_t)(1u << 31); zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795DF1 inc ecx
	{ uint32_t a = (uint32_t)(ctx.ecx);  uint32_t r = (uint32_t)(a + 1); ctx.ecx = (uint32_t)(r); of = r == (uint32_t)(1u << 31); zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795DF2 mov [ebp-0x10], ecx
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF0u); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
loc_00795DF5:
	// 00795DF5 mov edi, [ebp-0x08]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF8u); ctx.edi = (uint32_t)(X86_MEM32(ea)); }
	// 00795DF8 movzx edi, word ptr [edi]
	{ uint32_t ea = (uint32_t)(ctx.edi); ctx.edi = (uint32_t)((uint16_t)(X86_MEM16(ea))); }
	// 00795DFB mov ebx, edi
	{ ctx.ebx = (uint32_t)(ctx.edi); }
	// 00795DFD and bx, 0xF000
	{ uint16_t a = (uint16_t)(((uint16_t)ctx.ebx)); uint16_t b = (uint16_t)(0xFFFFF000u); uint16_t r = (uint16_t)(a & b); ctx.ebx = (ctx.ebx & 0xFFFF0000u) | (uint16_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 15) & 1; pf = X86_PARITY(r); }
	// 00795E02 cmp bx, 0x9000
	{ uint16_t a = (uint16_t)(((uint16_t)ctx.ebx)), b = (uint16_t)(0xFFFF9000u); uint16_t r = (uint16_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 15) & 1; zf = r == 0; sf = (uint32_t)(r >> 15) & 1; pf = X86_PARITY(r); }
	// 00795E07 jnz 0x00795E6C
	if ((uint16_t)ca != (uint16_t)cb) { goto loc_00795E6C; }
	// 00795E09 test di, 0xFFF
	{ uint16_t a = (uint16_t)(((uint16_t)ctx.edi)), b = (uint16_t)(0xFFFu); uint16_t r = (uint16_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 15) & 1; pf = X86_PARITY(r); }
	// 00795E0E jz 0x00795E55
	if (((uint16_t)(ca & cb)) == 0) { goto loc_00795E55; }
	// 00795E10 mov edi, [ebp-0x08]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF8u); ctx.edi = (uint32_t)(X86_MEM32(ea)); }
	// 00795E13 movzx edi, word ptr [edi]
	{ uint32_t ea = (uint32_t)(ctx.edi); ctx.edi = (uint32_t)((uint16_t)(X86_MEM16(ea))); }
	// 00795E16 and edi, 0xFFF
	{ uint32_t a = (uint32_t)(ctx.edi); uint32_t b = (uint32_t)(0xFFFu); uint32_t r = (uint32_t)(a & b); ctx.edi = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795E1C sub ecx, edi
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(ctx.edi); uint32_t r = (uint32_t)(a - b); ctx.ecx = (uint32_t)(r); cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795E1E lea esi, [esi+edi*1-0x02]
	ctx.esi = (uint32_t)((uint32_t)(ctx.esi + ctx.edi + 0xFFFFFFFEu));
	// 00795E22 xor edi, edi
	{ uint32_t a = (uint32_t)(ctx.edi); uint32_t b = (uint32_t)(ctx.edi); uint32_t r = (uint32_t)(a ^ b); ctx.edi = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795E24 mov di, [esi]
	{ uint32_t ea = (uint32_t)(ctx.esi); ctx.edi = (ctx.edi & 0xFFFF0000u) | (uint16_t)(X86_MEM16(ea)); }
	// 00795E27 shr ecx, 0x01
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t c = (uint32_t)(0x1u) & 31; if (c) { uint32_t r = (uint32_t)((uint32_t)a >> c); cf = c <= 32 ? ((uint32_t)a >> (c - 1)) & 1 : 0; of = (uint32_t)(a >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); ctx.ecx = (uint32_t)(r); } }
	// 00795E29 inc esi
	{ uint32_t a = (uint32_t)(ctx.esi);  uint32_t r = (uint32_t)(a + 1); ctx.esi = (uint32_t)(r); of = r == (uint32_t)(1u << 31); zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795E2A inc esi
	{ uint32_t a = (uint32_t)(ctx.esi);  uint32_t r = (uint32_t)(a + 1); ctx.esi = (uint32_t)(r); of = r == (uint32_t)(1u << 31); zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795E2B test ecx, ecx
	{ uint32_t a = (uint32_t)(ctx.ecx), b = (uint32_t)(ctx.ecx); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795E2D mov [ebp-0x10], ecx
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF0u); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 00795E30 jz 0x00795E6E
	if (((uint32_t)(ca & cb)) == 0) { goto loc_00795E6E; }
	// 00795E32 mov eax, edi
	{ ctx.eax = (uint32_t)(ctx.edi); }
	// 00795E34 mov bx, ax
	{ ctx.ebx = (ctx.ebx & 0xFFFF0000u) | (uint16_t)(((uint16_t)ctx.eax)); }
	// 00795E37 mov edi, esi
	{ ctx.edi = (uint32_t)(ctx.esi); }
	// 00795E39 shl ebx, 0x10
	{ uint32_t a = (uint32_t)(ctx.ebx); uint32_t c = (uint32_t)(0x10u) & 31; if (c) { uint32_t r = (uint32_t)((uint32_t)a << c); cf = c <= 32 ? ((uint32_t)a >> (32 - c)) & 1 : 0; of = ((uint32_t)(r >> 31) & 1) ^ cf; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); ctx.ebx = (uint32_t)(r); } }
	// 00795E3C mov bx, ax
	{ ctx.ebx = (ctx.ebx & 0xFFFF0000u) | (uint16_t)(((uint16_t)ctx.eax)); }
	// 00795E3F shr ecx, 0x01
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t c = (uint32_t)(0x1u) & 31; if (c) { uint32_t r = (uint32_t)((uint32_t)a >> c); cf = c <= 32 ? ((uint32_t)a >> (c - 1)) & 1 : 0; of = (uint32_t)(a >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); ctx.ecx = (uint32_t)(r); } }
	// 00795E41 mov eax, ebx
	{ ctx.eax = (uint32_t)(ctx.ebx); }
	// 00795E43 rep stosd
	{ x86_rep_stos(ctx, base, 4); }
	// 00795E45 adc ecx, ecx
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(ctx.ecx); uint32_t c0 = cf; uint32_t r = (uint32_t)(a + b + c0); ctx.ecx = (uint32_t)(r); cf = ((uint64_t)a + b + c0) >> 32 & 1; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795E47 rep stosw
	{ x86_rep_stos(ctx, base, 2); }
	// 00795E4A mov eax, [ebp-0x10]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF0u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00795E4D lea esi, [esi+eax*2]
	ctx.esi = (uint32_t)((uint32_t)(ctx.esi + ctx.eax * 2u));
loc_00795E50:
	// 00795E50 mov eax, [ebp+0x0C]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xCu); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00795E53 jmp 0x00795E6E
	goto loc_00795E6E;
loc_00795E55:
	// 00795E55 mov ebx, ecx
	{ ctx.ebx = (uint32_t)(ctx.ecx); }
	// 00795E57 shr ecx, 0x02
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t c = (uint32_t)(0x2u) & 31; if (c) { uint32_t r = (uint32_t)((uint32_t)a >> c); cf = c <= 32 ? ((uint32_t)a >> (c - 1)) & 1 : 0; of = (uint32_t)(a >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); ctx.ecx = (uint32_t)(r); } }
	// 00795E5A xor eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a ^ b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795E5C mov edi, esi
	{ ctx.edi = (uint32_t)(ctx.esi); }
	// 00795E5E rep stosd
	{ x86_rep_stos(ctx, base, 4); }
	// 00795E60 mov ecx, ebx
	{ ctx.ecx = (uint32_t)(ctx.ebx); }
	// 00795E62 and ecx, 0x03
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(0x3u); uint32_t r = (uint32_t)(a & b); ctx.ecx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795E65 add esi, [ebp-0x10]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF0u); uint32_t a = (uint32_t)(ctx.esi); uint32_t b = (uint32_t)(X86_MEM32(ea)); uint32_t r = (uint32_t)(a + b); ctx.esi = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795E68 rep stosb
	{ x86_rep_stos(ctx, base, 1); }
	// 00795E6A jmp 0x00795E50
	X86_BARRIER();
	goto loc_00795E50;
loc_00795E6C:
	// 00795E6C add esi, ecx
	{ uint32_t a = (uint32_t)(ctx.esi); uint32_t b = (uint32_t)(ctx.ecx); uint32_t r = (uint32_t)(a + b); ctx.esi = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
loc_00795E6E:
	// 00795E6E cmp byte ptr [ebp-0x01], 0x00
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFFu); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(0x0u); uint8_t r = (uint8_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00795E72 jz 0x00795E92
	if ((uint8_t)ca == (uint8_t)cb) { goto loc_00795E92; }
	// 00795E74 mov ecx, [ebp-0x08]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF8u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00795E77 mov cx, [ecx]
	{ uint32_t ea = (uint32_t)(ctx.ecx); ctx.ecx = (ctx.ecx & 0xFFFF0000u) | (uint16_t)(X86_MEM16(ea)); }
	// 00795E7A and cx, 0xF000
	{ uint16_t a = (uint16_t)(((uint16_t)ctx.ecx)); uint16_t b = (uint16_t)(0xFFFFF000u); uint16_t r = (uint16_t)(a & b); ctx.ecx = (ctx.ecx & 0xFFFF0000u) | (uint16_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 15) & 1; pf = X86_PARITY(r); }
	// 00795E7F cmp cx, 0x8000
	{ uint16_t a = (uint16_t)(((uint16_t)ctx.ecx)), b = (uint16_t)(0xFFFF8000u); uint16_t r = (uint16_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 15) & 1; zf = r == 0; sf = (uint32_t)(r >> 15) & 1; pf = X86_PARITY(r); }
	// 00795E84 jnz 0x00795E92
	if ((uint16_t)ca != (uint16_t)cb) { goto loc_00795E92; }
	// 00795E86 mov cl, [ebp-0x01]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFFu); ctx.ecx = (ctx.ecx & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 00795E89 sub cl, [eax+0x11]
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x11u); uint8_t a = (uint8_t)(((uint8_t)ctx.ecx)); uint8_t b = (uint8_t)(X86_MEM8(ea)); uint8_t r = (uint8_t)(a - b); ctx.ecx = (ctx.ecx & 0xFFFFFF00u) | (uint8_t)(r); cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00795E8C sub cl, [ebp-0x0C]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF4u); uint8_t a = (uint8_t)(((uint8_t)ctx.ecx)); uint8_t b = (uint8_t)(X86_MEM8(ea)); uint8_t r = (uint8_t)(a - b); ctx.ecx = (ctx.ecx & 0xFFFFFF00u) | (uint8_t)(r); cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00795E8F add [edx+0x16], cl
	{ uint32_t ea = (uint32_t)(ctx.edx + 0x16u); uint8_t a = (uint8_t)(X86_MEM8(ea)); uint8_t b = (uint8_t)(((uint8_t)ctx.ecx)); uint8_t r = (uint8_t)(a + b); X86_MEM8(ea) = (uint8_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
loc_00795E92:
	// 00795E92 inc [ebp-0x0C]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF4u); uint32_t a = (uint32_t)(X86_MEM32(ea));  uint32_t r = (uint32_t)(a + 1); X86_MEM32(ea) = (uint32_t)(r); of = r == (uint32_t)(1u << 31); zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795E95 mov ecx, [ebp+0x08]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0x8u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00795E98 mov edi, [ebp-0x0C]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF4u); ctx.edi = (uint32_t)(X86_MEM32(ea)); }
	// 00795E9B add dword ptr [ebp-0x08], 0x02
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF8u); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(0x2u); uint32_t r = (uint32_t)(a + b); X86_MEM32(ea) = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795E9F cmp edi, [ecx+0x04]
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x4u); uint32_t a = (uint32_t)(ctx.edi), b = (uint32_t)(X86_MEM32(ea)); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795EA2 jb 0x00795DD4
	if ((uint32_t)ca < (uint32_t)cb) { X86_BARRIER(); goto loc_00795DD4; }
loc_00795EA8:
	// 00795EA8 cmp byte ptr [eax+0x10], 0x00
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x10u); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(0x0u); uint8_t r = (uint8_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00795EAC jz 0x00795EE6
	if ((uint8_t)ca == (uint8_t)cb) { goto loc_00795EE6; }
	// 00795EAE mov ecx, [eax+0x0C]
	{ uint32_t ea = (uint32_t)(ctx.eax + 0xCu); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00795EB1 mov edi, [eax+0x08]
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x8u); ctx.edi = (uint32_t)(X86_MEM32(ea)); }
	// 00795EB4 mov ebx, ecx
	{ ctx.ebx = (uint32_t)(ctx.ecx); }
	// 00795EB6 shr ecx, 0x02
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t c = (uint32_t)(0x2u) & 31; if (c) { uint32_t r = (uint32_t)((uint32_t)a >> c); cf = c <= 32 ? ((uint32_t)a >> (c - 1)) & 1 : 0; of = (uint32_t)(a >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); ctx.ecx = (uint32_t)(r); } }
	// 00795EB9 lea esi, [edx+0x4C]
	ctx.esi = (uint32_t)((uint32_t)(ctx.edx + 0x4Cu));
	// 00795EBC rep movsd
	{ x86_rep_movs(ctx, base, 4); }
	// 00795EBE mov ecx, ebx
	{ ctx.ecx = (uint32_t)(ctx.ebx); }
	// 00795EC0 and ecx, 0x03
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(0x3u); uint32_t r = (uint32_t)(a & b); ctx.ecx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795EC3 rep movsb
	{ x86_rep_movs(ctx, base, 1); }
	// 00795EC5 cmp dword ptr [edx+0x40], 0x00
	{ uint32_t ea = (uint32_t)(ctx.edx + 0x40u); uint32_t a = (uint32_t)(X86_MEM32(ea)), b = (uint32_t)(0x0u); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795EC9 jz 0x00795EE6
	if ((uint32_t)ca == (uint32_t)cb) { goto loc_00795EE6; }
	// 00795ECB mov ecx, [edx+0x48]
	{ uint32_t ea = (uint32_t)(ctx.edx + 0x48u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00795ECE mov esi, [eax+0x0C]
	{ uint32_t ea = (uint32_t)(ctx.eax + 0xCu); ctx.esi = (uint32_t)(X86_MEM32(ea)); }
	// 00795ED1 mov edi, [edx+0x44]
	{ uint32_t ea = (uint32_t)(ctx.edx + 0x44u); ctx.edi = (uint32_t)(X86_MEM32(ea)); }
	// 00795ED4 mov ebx, ecx
	{ ctx.ebx = (uint32_t)(ctx.ecx); }
	// 00795ED6 shr ecx, 0x02
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t c = (uint32_t)(0x2u) & 31; if (c) { uint32_t r = (uint32_t)((uint32_t)a >> c); cf = c <= 32 ? ((uint32_t)a >> (c - 1)) & 1 : 0; of = (uint32_t)(a >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); ctx.ecx = (uint32_t)(r); } }
	// 00795ED9 lea esi, [edx+esi*1+0x4C]
	ctx.esi = (uint32_t)((uint32_t)(ctx.edx + ctx.esi + 0x4Cu));
	// 00795EDD rep movsd
	{ x86_rep_movs(ctx, base, 4); }
	// 00795EDF mov ecx, ebx
	{ ctx.ecx = (uint32_t)(ctx.ebx); }
	// 00795EE1 and ecx, 0x03
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(0x3u); uint32_t r = (uint32_t)(a & b); ctx.ecx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795EE4 rep movsb
	{ x86_rep_movs(ctx, base, 1); }
loc_00795EE6:
	// 00795EE6 mov esi, [ebp-0x14]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFECu); ctx.esi = (uint32_t)(X86_MEM32(ea)); }
	// 00795EE9 xor ebx, ebx
	{ uint32_t a = (uint32_t)(ctx.ebx); uint32_t b = (uint32_t)(ctx.ebx); uint32_t r = (uint32_t)(a ^ b); ctx.ebx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795EEB cmp [esi+0x08], ebx
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x8u); uint32_t a = (uint32_t)(X86_MEM32(ea)), b = (uint32_t)(ctx.ebx); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795EEE jz 0x00795EF8
	if ((uint32_t)ca == (uint32_t)cb) { goto loc_00795EF8; }
	// 00795EF0 mov ecx, [esi+0x08]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x8u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00795EF3 mov edi, [eax+0x0C]
	{ uint32_t ea = (uint32_t)(ctx.eax + 0xCu); ctx.edi = (uint32_t)(X86_MEM32(ea)); }
	// 00795EF6 add [ecx], edi
	{ uint32_t ea = (uint32_t)(ctx.ecx); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(ctx.edi); uint32_t r = (uint32_t)(a + b); X86_MEM32(ea) = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
loc_00795EF8:
	// 00795EF8 cmp byte ptr [eax+0x10], 0x00
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x10u); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(0x0u); uint8_t r = (uint8_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00795EFC jz 0x00795F12
	if ((uint8_t)ca == (uint8_t)cb) { goto loc_00795F12; }
	// 00795EFE mov ecx, [edx+0x40]
	{ uint32_t ea = (uint32_t)(ctx.edx + 0x40u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00795F01 cmp ecx, ebx
	{ uint32_t a = (uint32_t)(ctx.ecx), b = (uint32_t)(ctx.ebx); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795F03 jz 0x00795F12
	if ((uint32_t)ca == (uint32_t)cb) { goto loc_00795F12; }
	// 00795F05 cmp [ecx+0x08], ebx
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x8u); uint32_t a = (uint32_t)(X86_MEM32(ea)), b = (uint32_t)(ctx.ebx); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795F08 jz 0x00795F12
	if ((uint32_t)ca == (uint32_t)cb) { goto loc_00795F12; }
	// 00795F0A mov ecx, [ecx+0x08]
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x8u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00795F0D mov edi, [edx+0x48]
	{ uint32_t ea = (uint32_t)(ctx.edx + 0x48u); ctx.edi = (uint32_t)(X86_MEM32(ea)); }
	// 00795F10 add [ecx], edi
	{ uint32_t ea = (uint32_t)(ctx.ecx); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(ctx.edi); uint32_t r = (uint32_t)(a + b); X86_MEM32(ea) = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
loc_00795F12:
	// 00795F12 movzx ecx, byte ptr [eax+0x13]
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x13u); ctx.ecx = (uint32_t)((uint8_t)(X86_MEM8(ea))); }
	// 00795F16 mov al, [eax+0x12]
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x12u); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 00795F19 or [edx+0x17], al
	{ uint32_t ea = (uint32_t)(ctx.edx + 0x17u); uint8_t a = (uint8_t)(X86_MEM8(ea)); uint8_t b = (uint8_t)(((uint8_t)ctx.eax)); uint8_t r = (uint8_t)(a | b); X86_MEM8(ea) = (uint8_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00795F1C cmp ecx, ebx
	{ uint32_t a = (uint32_t)(ctx.ecx), b = (uint32_t)(ctx.ebx); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795F1E jz 0x00795F51
	if ((uint32_t)ca == (uint32_t)cb) { goto loc_00795F51; }
	// 00795F20 push 0x06
	{ uint32_t v = (uint32_t)(0x6u); X86_PUSH32(v); }
	// 00795F22 pop ecx
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.ecx = (uint32_t)(v); }
	// 00795F23 lea edi, [ebp-0x30]
	ctx.edi = (uint32_t)((uint32_t)(ctx.ebp + 0xFFFFFFD0u));
	// 00795F26 rep movsd
	{ x86_rep_movs(ctx, base, 4); }
	// 00795F28 mov eax, [ebp-0x28]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFD8u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00795F2B test eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax), b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795F2D jz 0x00795F31
	if (((uint32_t)(ca & cb)) == 0) { goto loc_00795F31; }
	// 00795F2F mov ebx, [eax]
	{ uint32_t ea = (uint32_t)(ctx.eax); ctx.ebx = (uint32_t)(X86_MEM32(ea)); }
loc_00795F31:
	// 00795F31 push [ebp-0x14]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFECu); uint32_t v = (uint32_t)(X86_MEM32(ea)); X86_PUSH32(v); }
	// 00795F34 lea ecx, [edx+0x0C]
	ctx.ecx = (uint32_t)((uint32_t)(ctx.edx + 0xCu));
	// 00795F37 call 0x007959A6
	X86_PUSH32(0x795F3Cu); sub_007959A6(ctx, base);
	// 00795F3C mov eax, [ebp-0x18]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFE8u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00795F3F push 0x00
	{ uint32_t v = (uint32_t)(0x0u); X86_PUSH32(v); }
	// 00795F41 push [eax+0x14]
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x14u); uint32_t v = (uint32_t)(X86_MEM32(ea)); X86_PUSH32(v); }
	// 00795F44 push [eax+0x10]
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x10u); uint32_t v = (uint32_t)(X86_MEM32(ea)); X86_PUSH32(v); }
	// 00795F47 lea eax, [ebp-0x30]
	ctx.eax = (uint32_t)((uint32_t)(ctx.ebp + 0xFFFFFFD0u));
	// 00795F4A push ebx
	{ uint32_t v = (uint32_t)(ctx.ebx); X86_PUSH32(v); }
	// 00795F4B push eax
	{ uint32_t v = (uint32_t)(ctx.eax); X86_PUSH32(v); }
	// 00795F4C call 0x00795589
	X86_PUSH32(0x795F51u); sub_00795589(ctx, base);
loc_00795F51:
	// 00795F51 mov ecx, [ebp-0x18]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFE8u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00795F54 test byte ptr [ecx+0x0B], 0x20
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0xBu); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(0x20u); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00795F58 pop edi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.edi = (uint32_t)(v); }
	// 00795F59 pop esi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.esi = (uint32_t)(v); }
	// 00795F5A pop ebx
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.ebx = (uint32_t)(v); }
	// 00795F5B jz 0x00795F62
	if (((uint8_t)(ca & cb)) == 0) { goto loc_00795F62; }
	// 00795F5D call 0x00795B4E
	X86_PUSH32(0x795F62u); sub_00795B4E(ctx, base);
loc_00795F62:
	// 00795F62 leave
	ctx.esp = ctx.ebp; ctx.ebp = X86_MEM32(ctx.esp); ctx.esp += 4;
	// 00795F63 ret 0x08
	ctx.esp += 12; return;
}
X86_WEAK_FUNC(sub_00795D80, __imp__sub_00795D80)

X86_FUNC(__imp__sub_00795F66) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00795F66 push ebp
	{ uint32_t v = (uint32_t)(ctx.ebp); X86_PUSH32(v); }
	// 00795F67 mov ebp, esp
	{ ctx.ebp = (uint32_t)(ctx.esp); }
	// 00795F69 sub esp, 0x18
	{ uint32_t a = (uint32_t)(ctx.esp); uint32_t b = (uint32_t)(0x18u); uint32_t r = (uint32_t)(a - b); ctx.esp = (uint32_t)(r); cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795F6C push ebx
	{ uint32_t v = (uint32_t)(ctx.ebx); X86_PUSH32(v); }
	// 00795F6D mov ebx, ecx
	{ ctx.ebx = (uint32_t)(ctx.ecx); }
	// 00795F6F mov ecx, [ebx+0x18]
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x18u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00795F72 mov dl, [ecx+0x17]
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x17u); ctx.edx = (ctx.edx & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 00795F75 test dl, 0x01
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.edx)), b = (uint8_t)(0x1u); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00795F78 jnz 0x00795F87
	if (((uint8_t)(ca & cb)) != 0) { goto loc_00795F87; }
	// 00795F7A cmp byte ptr [ecx+0x2B], 0x00
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x2Bu); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(0x0u); uint8_t r = (uint8_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00795F7E jz 0x00795F87
	if ((uint8_t)ca == (uint8_t)cb) { goto loc_00795F87; }
	// 00795F80 mov eax, [ecx+0x1C]
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x1Cu); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00795F83 test eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax), b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795F85 jnz 0x00795FA5
	if (((uint32_t)(ca & cb)) != 0) { goto loc_00795FA5; }
loc_00795F87:
	// 00795F87 test dl, 0x02
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.edx)), b = (uint8_t)(0x2u); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00795F8A jnz 0x00795F99
	if (((uint8_t)(ca & cb)) != 0) { goto loc_00795F99; }
	// 00795F8C cmp byte ptr [ecx+0x3F], 0x00
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x3Fu); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(0x0u); uint8_t r = (uint8_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00795F90 jz 0x00795F99
	if ((uint8_t)ca == (uint8_t)cb) { goto loc_00795F99; }
	// 00795F92 mov eax, [ecx+0x30]
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x30u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00795F95 test eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax), b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795F97 jnz 0x00795FA5
	if (((uint32_t)(ca & cb)) != 0) { goto loc_00795FA5; }
loc_00795F99:
	// 00795F99 add ecx, 0x04
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(0x4u); uint32_t r = (uint32_t)(a + b); ctx.ecx = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795F9C call 0x007959C2
	X86_PUSH32(0x795FA1u); sub_007959C2(ctx, base);
	// 00795FA1 test eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax), b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795FA3 jz 0x00795FE4
	if (((uint32_t)(ca & cb)) == 0) { goto loc_00795FE4; }
loc_00795FA5:
	// 00795FA5 push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 00795FA6 push edi
	{ uint32_t v = (uint32_t)(ctx.edi); X86_PUSH32(v); }
loc_00795FA7:
	// 00795FA7 push 0x06
	{ uint32_t v = (uint32_t)(0x6u); X86_PUSH32(v); }
	// 00795FA9 pop ecx
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.ecx = (uint32_t)(v); }
	// 00795FAA mov esi, eax
	{ ctx.esi = (uint32_t)(ctx.eax); }
	// 00795FAC lea edi, [ebp-0x18]
	ctx.edi = (uint32_t)((uint32_t)(ctx.ebp + 0xFFFFFFE8u));
	// 00795FAF rep movsd
	{ x86_rep_movs(ctx, base, 4); }
	// 00795FB1 mov ecx, [ebx+0x18]
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x18u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00795FB4 push eax
	{ uint32_t v = (uint32_t)(ctx.eax); X86_PUSH32(v); }
	// 00795FB5 add ecx, 0x0C
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(0xCu); uint32_t r = (uint32_t)(a + b); ctx.ecx = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795FB8 call 0x007959A6
	X86_PUSH32(0x795FBDu); sub_007959A6(ctx, base);
	// 00795FBD push 0x80004004
	{ uint32_t v = (uint32_t)(0x80004004u); X86_PUSH32(v); }
	// 00795FC2 push [ebx+0x14]
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x14u); uint32_t v = (uint32_t)(X86_MEM32(ea)); X86_PUSH32(v); }
	// 00795FC5 lea eax, [ebp-0x18]
	ctx.eax = (uint32_t)((uint32_t)(ctx.ebp + 0xFFFFFFE8u));
	// 00795FC8 push [ebx+0x10]
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x10u); uint32_t v = (uint32_t)(X86_MEM32(ea)); X86_PUSH32(v); }
	// 00795FCB push 0x00
	{ uint32_t v = (uint32_t)(0x0u); X86_PUSH32(v); }
	// 00795FCD push eax
	{ uint32_t v = (uint32_t)(ctx.eax); X86_PUSH32(v); }
	// 00795FCE call 0x00795589
	X86_PUSH32(0x795FD3u); sub_00795589(ctx, base);
	// 00795FD3 mov ecx, [ebx+0x18]
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x18u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00795FD6 add ecx, 0x04
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(0x4u); uint32_t r = (uint32_t)(a + b); ctx.ecx = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795FD9 call 0x007959C2
	X86_PUSH32(0x795FDEu); sub_007959C2(ctx, base);
	// 00795FDE test eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax), b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795FE0 jnz 0x00795FA7
	if (((uint32_t)(ca & cb)) != 0) { X86_BARRIER(); goto loc_00795FA7; }
	// 00795FE2 pop edi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.edi = (uint32_t)(v); }
	// 00795FE3 pop esi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.esi = (uint32_t)(v); }
loc_00795FE4:
	// 00795FE4 pop ebx
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.ebx = (uint32_t)(v); }
	// 00795FE5 leave
	ctx.esp = ctx.ebp; ctx.ebp = X86_MEM32(ctx.esp); ctx.esp += 4;
	// 00795FE6 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_00795F66, __imp__sub_00795F66)

X86_FUNC(__imp__sub_00795FE7) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00795FE7 push ebp
	{ uint32_t v = (uint32_t)(ctx.ebp); X86_PUSH32(v); }
	// 00795FE8 mov ebp, esp
	{ ctx.ebp = (uint32_t)(ctx.esp); }
	// 00795FEA push ecx
	{ uint32_t v = (uint32_t)(ctx.ecx); X86_PUSH32(v); }
	// 00795FEB and dword ptr [ebp-0x04], 0x00
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFCu); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(0x0u); uint32_t r = (uint32_t)(a & b); X86_MEM32(ea) = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00795FEF push ebx
	{ uint32_t v = (uint32_t)(ctx.ebx); X86_PUSH32(v); }
	// 00795FF0 mov ebx, [ebp+0x08]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0x8u); ctx.ebx = (uint32_t)(X86_MEM32(ea)); }
	// 00795FF3 test byte ptr [ebx+0x0B], 0x10
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0xBu); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(0x10u); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00795FF7 push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 00795FF8 mov esi, [ebp+0x10]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0x10u); ctx.esi = (uint32_t)(X86_MEM32(ea)); }
	// 00795FFB push edi
	{ uint32_t v = (uint32_t)(ctx.edi); X86_PUSH32(v); }
	// 00795FFC jnz 0x00796001
	if (((uint8_t)(ca & cb)) != 0) { goto loc_00796001; }
	// 00795FFE mov esi, [ebp+0x0C]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xCu); ctx.esi = (uint32_t)(X86_MEM32(ea)); }
loc_00796001:
	// 00796001 call [0x0092CBA4]
	X86_PUSH32(0x796007u); x86_kernel(ctx, base, 129);
	// 00796007 test byte ptr [ebx+0x0B], 0x20
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0xBu); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(0x20u); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 0079600B mov [ebp+0x0B], al
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xBu); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.eax)); }
	// 0079600E jz 0x0079604F
	if (((uint8_t)(ca & cb)) == 0) { goto loc_0079604F; }
	// 00796010 mov ecx, [ebx+0x18]
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x18u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00796013 add ecx, 0x0C
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(0xCu); uint32_t r = (uint32_t)(a + b); ctx.ecx = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00796016 call 0x007959C2
	X86_PUSH32(0x79601Bu); sub_007959C2(ctx, base);
	// 0079601B mov edi, eax
	{ ctx.edi = (uint32_t)(ctx.eax); }
	// 0079601D test edi, edi
	{ uint32_t a = (uint32_t)(ctx.edi), b = (uint32_t)(ctx.edi); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 0079601F mov [ebp+0x10], edi
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0x10u); X86_MEM32(ea) = (uint32_t)(ctx.edi); }
	// 00796022 jz 0x00796046
	if (((uint32_t)(ca & cb)) == 0) { goto loc_00796046; }
	// 00796024 push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 00796025 call 0x0079556B
	X86_PUSH32(0x79602Au); sub_0079556B(ctx, base);
	// 0079602A push 0x06
	{ uint32_t v = (uint32_t)(0x6u); X86_PUSH32(v); }
	// 0079602C pop ecx
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.ecx = (uint32_t)(v); }
	// 0079602D push [ebp+0x10]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0x10u); uint32_t v = (uint32_t)(X86_MEM32(ea)); X86_PUSH32(v); }
	// 00796030 rep movsd
	{ x86_rep_movs(ctx, base, 4); }
	// 00796032 mov ecx, [ebx+0x18]
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x18u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00796035 add ecx, 0x04
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(0x4u); uint32_t r = (uint32_t)(a + b); ctx.ecx = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00796038 call 0x007959A6
	X86_PUSH32(0x79603Du); sub_007959A6(ctx, base);
	// 0079603D mov ecx, ebx
	{ ctx.ecx = (uint32_t)(ctx.ebx); }
	// 0079603F call 0x00795B4E
	X86_PUSH32(0x796044u); sub_00795B4E(ctx, base);
	// 00796044 jmp 0x00796069
	goto loc_00796069;
loc_00796046:
	// 00796046 mov dword ptr [ebp-0x04], 0x800700AA
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFCu); X86_MEM32(ea) = (uint32_t)(0x800700AAu); }
	// 0079604D jmp 0x00796056
	goto loc_00796056;
loc_0079604F:
	// 0079604F mov dword ptr [ebp-0x04], 0x8007048F
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFCu); X86_MEM32(ea) = (uint32_t)(0x8007048Fu); }
loc_00796056:
	// 00796056 push 0x80004005
	{ uint32_t v = (uint32_t)(0x80004005u); X86_PUSH32(v); }
	// 0079605B push [ebx+0x14]
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x14u); uint32_t v = (uint32_t)(X86_MEM32(ea)); X86_PUSH32(v); }
	// 0079605E push [ebx+0x10]
	{ uint32_t ea = (uint32_t)(ctx.ebx + 0x10u); uint32_t v = (uint32_t)(X86_MEM32(ea)); X86_PUSH32(v); }
	// 00796061 push 0x00
	{ uint32_t v = (uint32_t)(0x0u); X86_PUSH32(v); }
	// 00796063 push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 00796064 call 0x00795589
	X86_PUSH32(0x796069u); sub_00795589(ctx, base);
loc_00796069:
	// 00796069 mov cl, [ebp+0x0B]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xBu); ctx.ecx = (ctx.ecx & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 0079606C call [0x0092CB9C]
	X86_PUSH32(0x796072u); x86_kernel(ctx, base, 161);
	// 00796072 mov eax, [ebp-0x04]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFCu); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00796075 pop edi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.edi = (uint32_t)(v); }
	// 00796076 pop esi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.esi = (uint32_t)(v); }
	// 00796077 pop ebx
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.ebx = (uint32_t)(v); }
	// 00796078 leave
	ctx.esp = ctx.ebp; ctx.ebp = X86_MEM32(ctx.esp); ctx.esp += 4;
	// 00796079 ret 0x0C
	ctx.esp += 16; return;
}
X86_WEAK_FUNC(sub_00795FE7, __imp__sub_00795FE7)

X86_FUNC(__imp__sub_0079607C) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 0079607C push ebp
	{ uint32_t v = (uint32_t)(ctx.ebp); X86_PUSH32(v); }
	// 0079607D mov ebp, esp
	{ ctx.ebp = (uint32_t)(ctx.esp); }
	// 0079607F push ecx
	{ uint32_t v = (uint32_t)(ctx.ecx); X86_PUSH32(v); }
	// 00796080 push ecx
	{ uint32_t v = (uint32_t)(ctx.ecx); X86_PUSH32(v); }
	// 00796081 push ebx
	{ uint32_t v = (uint32_t)(ctx.ebx); X86_PUSH32(v); }
	// 00796082 push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 00796083 push edi
	{ uint32_t v = (uint32_t)(ctx.edi); X86_PUSH32(v); }
	// 00796084 xor esi, esi
	{ uint32_t a = (uint32_t)(ctx.esi); uint32_t b = (uint32_t)(ctx.esi); uint32_t r = (uint32_t)(a ^ b); ctx.esi = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00796086 mov byte ptr [ebp-0x04], 0x02
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFCu); X86_MEM8(ea) = (uint8_t)(0x2u); }
	// 0079608A mov bl, 0x1F
	{ ctx.ebx = (ctx.ebx & 0xFFFFFF00u) | (uint8_t)(0x1Fu); }
	// 0079608C call [0x0092CBA4]
	X86_PUSH32(0x796092u); x86_kernel(ctx, base, 129);
	// 00796092 mov ecx, [ebp+0x08]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0x8u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00796095 cmp ecx, 0x78AD34
	{ uint32_t a = (uint32_t)(ctx.ecx), b = (uint32_t)(0x78AD34u); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 0079609B mov edi, [ebp+0x0C]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xCu); ctx.edi = (uint32_t)(X86_MEM32(ea)); }
	// 0079609E mov [ebp-0x08], al
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF8u); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.eax)); }
	// 007960A1 mov eax, 0x78AD4C
	{ ctx.eax = (uint32_t)(0x78AD4Cu); }
	// 007960A6 jz 0x007960CA
	if ((uint32_t)ca == (uint32_t)cb) { goto loc_007960CA; }
	// 007960A8 cmp ecx, eax
	{ uint32_t a = (uint32_t)(ctx.ecx), b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007960AA jz 0x007960CA
	if ((uint32_t)ca == (uint32_t)cb) { goto loc_007960CA; }
	// 007960AC cmp ecx, 0x78AD40
	{ uint32_t a = (uint32_t)(ctx.ecx), b = (uint32_t)(0x78AD40u); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007960B2 jnz 0x00796107
	if ((uint32_t)ca != (uint32_t)cb) { goto loc_00796107; }
	// 007960B4 cmp [0x0078AD08], si
	{ uint32_t ea = (uint32_t)(0x78AD08u); uint16_t a = (uint16_t)(X86_MEM16(ea)), b = (uint16_t)(((uint16_t)ctx.esi)); uint16_t r = (uint16_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 15) & 1; zf = r == 0; sf = (uint32_t)(r >> 15) & 1; pf = X86_PARITY(r); }
	// 007960BB jz 0x007960D4
	if ((uint16_t)ca == (uint16_t)cb) { goto loc_007960D4; }
	// 007960BD mov esi, edi
	{ ctx.esi = (uint32_t)(ctx.edi); }
	// 007960BF imul esi, esi, 0x1C
	{ int64_t p = (int64_t)(int32_t)(ctx.esi) * (int64_t)(int32_t)(0x1Cu); uint32_t r = (uint32_t)p; cf = of = p != (int32_t)r; ctx.esi = (uint32_t)(r); }
	// 007960C2 add esi, 0x8C83C0
	{ uint32_t a = (uint32_t)(ctx.esi); uint32_t b = (uint32_t)(0x8C83C0u); uint32_t r = (uint32_t)(a + b); ctx.esi = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007960C8 jmp 0x00796107
	goto loc_00796107;
loc_007960CA:
	// 007960CA cmp word ptr [0x0078AD0C], 0x00
	{ uint32_t ea = (uint32_t)(0x78AD0Cu); uint16_t a = (uint16_t)(X86_MEM16(ea)), b = (uint16_t)(0x0u); uint16_t r = (uint16_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 15) & 1; zf = r == 0; sf = (uint32_t)(r >> 15) & 1; pf = X86_PARITY(r); }
	// 007960D2 jnz 0x007960DE
	if ((uint16_t)ca != (uint16_t)cb) { goto loc_007960DE; }
loc_007960D4:
	// 007960D4 mov esi, 0x8007000E
	{ ctx.esi = (uint32_t)(0x8007000Eu); }
	// 007960D9 jmp 0x0079618E
	goto loc_0079618E;
loc_007960DE:
	// 007960DE mov esi, edi
	{ ctx.esi = (uint32_t)(ctx.edi); }
	// 007960E0 imul esi, esi, 0x1C
	{ int64_t p = (int64_t)(int32_t)(ctx.esi) * (int64_t)(int32_t)(0x1Cu); uint32_t r = (uint32_t)p; cf = of = p != (int32_t)r; ctx.esi = (uint32_t)(r); }
	// 007960E3 add esi, 0x8C8350
	{ uint32_t a = (uint32_t)(ctx.esi); uint32_t b = (uint32_t)(0x8C8350u); uint32_t r = (uint32_t)(a + b); ctx.esi = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007960E9 cmp ecx, eax
	{ uint32_t a = (uint32_t)(ctx.ecx), b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007960EB jnz 0x00796101
	if ((uint32_t)ca != (uint32_t)cb) { goto loc_00796101; }
	// 007960ED test byte ptr [esi+0x0B], 0x80
	{ uint32_t ea = (uint32_t)(ctx.esi + 0xBu); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(0xFFFFFF80u); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 007960F1 jnz 0x007960FD
	if (((uint8_t)(ca & cb)) != 0) { goto loc_007960FD; }
loc_007960F3:
	// 007960F3 mov esi, 0x8007048F
	{ ctx.esi = (uint32_t)(0x8007048Fu); }
	// 007960F8 jmp 0x0079618E
	goto loc_0079618E;
loc_007960FD:
	// 007960FD mov bl, 0xB5
	{ ctx.ebx = (ctx.ebx & 0xFFFFFF00u) | (uint8_t)(0xFFFFFFB5u); }
	// 007960FF jmp 0x00796107
	goto loc_00796107;
loc_00796101:
	// 00796101 test byte ptr [esi+0x0B], 0x80
	{ uint32_t ea = (uint32_t)(ctx.esi + 0xBu); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(0xFFFFFF80u); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00796105 jnz 0x007960F3
	if (((uint8_t)(ca & cb)) != 0) { X86_BARRIER(); goto loc_007960F3; }
loc_00796107:
	// 00796107 mov eax, [ebp+0x14]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0x14u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 0079610A test eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax), b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 0079610C jz 0x0079613E
	if (((uint32_t)(ca & cb)) == 0) { goto loc_0079613E; }
	// 0079610E mov eax, [eax+0x04]
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x4u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00796111 xor cl, cl
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.ecx)); uint8_t b = (uint8_t)(((uint8_t)ctx.ecx)); uint8_t r = (uint8_t)(a ^ b); ctx.ecx = (ctx.ecx & 0xFFFFFF00u) | (uint8_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00796113 mov [ebp-0x04], cl
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFCu); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.ecx)); }
loc_00796116:
	// 00796116 movzx edx, cl
	{ ctx.edx = (uint32_t)((uint8_t)(((uint8_t)ctx.ecx))); }
	// 00796119 movzx edx, word ptr [edx*4+0x78AD14]
	{ uint32_t ea = (uint32_t)(ctx.edx * 4u + 0x78AD14u); ctx.edx = (uint32_t)((uint16_t)(X86_MEM16(ea))); }
	// 00796121 cmp eax, edx
	{ uint32_t a = (uint32_t)(ctx.eax), b = (uint32_t)(ctx.edx); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00796123 jz 0x00796131
	if ((uint32_t)ca == (uint32_t)cb) { goto loc_00796131; }
	// 00796125 inc cl
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.ecx));  uint8_t r = (uint8_t)(a + 1); ctx.ecx = (ctx.ecx & 0xFFFFFF00u) | (uint8_t)(r); of = r == (uint8_t)(1u << 7); zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00796127 cmp cl, 0x08
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.ecx)), b = (uint8_t)(0x8u); uint8_t r = (uint8_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 0079612A mov [ebp-0x04], cl
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFCu); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.ecx)); }
	// 0079612D jb 0x00796116
	if ((uint8_t)ca < (uint8_t)cb) { X86_BARRIER(); goto loc_00796116; }
	// 0079612F jmp 0x0079613E
	goto loc_0079613E;
loc_00796131:
	// 00796131 xor eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a ^ b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00796133 inc eax
	{ uint32_t a = (uint32_t)(ctx.eax);  uint32_t r = (uint32_t)(a + 1); ctx.eax = (uint32_t)(r); of = r == (uint32_t)(1u << 31); zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00796134 shl eax, cl
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t c = (uint32_t)(((uint8_t)ctx.ecx)) & 31; if (c) { uint32_t r = (uint32_t)((uint32_t)a << c); cf = c <= 32 ? ((uint32_t)a >> (32 - c)) & 1 : 0; of = ((uint32_t)(r >> 31) & 1) ^ cf; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); ctx.eax = (uint32_t)(r); } }
	// 00796136 test bl, al
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.ebx)), b = (uint8_t)(((uint8_t)ctx.eax)); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00796138 jnz 0x0079613E
	if (((uint8_t)(ca & cb)) != 0) { goto loc_0079613E; }
	// 0079613A mov byte ptr [ebp-0x04], 0x08
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFCu); X86_MEM8(ea) = (uint8_t)(0x8u); }
loc_0079613E:
	// 0079613E mov al, [esi+0x0B]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0xBu); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 00796141 test al, 0x02
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.eax)), b = (uint8_t)(0x2u); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00796143 jz 0x00796151
	if (((uint8_t)(ca & cb)) == 0) { goto loc_00796151; }
	// 00796145 xor esi, esi
	{ uint32_t a = (uint32_t)(ctx.esi); uint32_t b = (uint32_t)(ctx.esi); uint32_t r = (uint32_t)(a ^ b); ctx.esi = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00796147 mov ebx, 0x80070020
	{ ctx.ebx = (uint32_t)(0x80070020u); }
	// 0079614C jmp 0x00796220
	goto loc_00796220;
loc_00796151:
	// 00796151 test al, 0x01
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.eax)), b = (uint8_t)(0x1u); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00796153 jz 0x007961FF
	if (((uint8_t)(ca & cb)) == 0) { goto loc_007961FF; }
	// 00796159 test al, al
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.eax)), b = (uint8_t)(((uint8_t)ctx.eax)); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 0079615B jns 0x0079616C
	if (((int8_t)(ca & cb)) >= 0) { { X86_SAVE_FLAGS(); sub_0079616C(ctx, base); return; } }
	// 0079615D push [ebp-0x08]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF8u); uint32_t v = (uint32_t)(X86_MEM32(ea)); X86_PUSH32(v); }
	// 00796160 mov ecx, esi
	{ ctx.ecx = (uint32_t)(ctx.esi); }
	// 00796162 push [ebp-0x04]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFCu); uint32_t v = (uint32_t)(X86_MEM32(ea)); X86_PUSH32(v); }
	// 00796165 call 0x00795792
	X86_PUSH32(0x79616Au); sub_00795792(ctx, base);
	// 0079616A jmp 0x007961CD
	goto loc_007961CD;
loc_0079618E:
	// 0079618E mov cl, [ebp-0x08]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF8u); ctx.ecx = (ctx.ecx & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 00796191 call [0x0092CB9C]
	X86_PUSH32(0x796197u); x86_kernel(ctx, base, 161);
	// 00796197 mov eax, esi
	{ ctx.eax = (uint32_t)(ctx.esi); }
	// 00796199 jmp 0x00796230
	goto loc_00796230;
loc_007961CD:
	// 007961CD mov ebx, eax
	{ ctx.ebx = (uint32_t)(ctx.eax); }
	// 007961CF test ebx, ebx
	{ uint32_t a = (uint32_t)(ctx.ebx), b = (uint32_t)(ctx.ebx); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007961D1 jl 0x007961F5
	if (((int32_t)(ca & cb)) < 0) { goto loc_007961F5; }
	// 007961D3 movzx eax, byte ptr [ebp-0x04]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFCu); ctx.eax = (uint32_t)((uint8_t)(X86_MEM8(ea))); }
	// 007961D7 push eax
	{ uint32_t v = (uint32_t)(ctx.eax); X86_PUSH32(v); }
	// 007961D8 push [ebp+0x10]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0x10u); uint32_t v = (uint32_t)(X86_MEM32(ea)); X86_PUSH32(v); }
	// 007961DB mov ecx, esi
	{ ctx.ecx = (uint32_t)(ctx.esi); }
	// 007961DD call 0x007959FC
	X86_PUSH32(0x7961E2u); sub_007959FC(ctx, base);
	// 007961E2 mov ebx, eax
	{ ctx.ebx = (uint32_t)(ctx.eax); }
	// 007961E4 test ebx, ebx
	{ uint32_t a = (uint32_t)(ctx.ebx), b = (uint32_t)(ctx.ebx); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007961E6 jl 0x007961F5
	if (((int32_t)(ca & cb)) < 0) { goto loc_007961F5; }
	// 007961E8 or byte ptr [esi+0x0B], 0x22
	{ uint32_t ea = (uint32_t)(ctx.esi + 0xBu); uint8_t a = (uint8_t)(X86_MEM8(ea)); uint8_t b = (uint8_t)(0x22u); uint8_t r = (uint8_t)(a | b); X86_MEM8(ea) = (uint8_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 007961EC mov dword ptr [esi+0x0C], 0x01
	{ uint32_t ea = (uint32_t)(ctx.esi + 0xCu); X86_MEM32(ea) = (uint32_t)(0x1u); }
	// 007961F3 jmp 0x00796206
	goto loc_00796206;
loc_007961F5:
	// 007961F5 xor esi, esi
	{ uint32_t a = (uint32_t)(ctx.esi); uint32_t b = (uint32_t)(ctx.esi); uint32_t r = (uint32_t)(a ^ b); ctx.esi = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007961F7 dec [edi+0x8C834C]
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x8C834Cu); uint8_t a = (uint8_t)(X86_MEM8(ea));  uint8_t r = (uint8_t)(a - 1); X86_MEM8(ea) = (uint8_t)(r); of = a == (uint8_t)(1u << 7); zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 007961FD jmp 0x00796206
	goto loc_00796206;
loc_007961FF:
	// 007961FF xor esi, esi
	{ uint32_t a = (uint32_t)(ctx.esi); uint32_t b = (uint32_t)(ctx.esi); uint32_t r = (uint32_t)(a ^ b); ctx.esi = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00796201 mov ebx, 0x8007048F
	{ ctx.ebx = (uint32_t)(0x8007048Fu); }
loc_00796206:
	// 00796206 test esi, esi
	{ uint32_t a = (uint32_t)(ctx.esi), b = (uint32_t)(ctx.esi); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00796208 jz 0x00796220
	if (((uint32_t)(ca & cb)) == 0) { goto loc_00796220; }
	// 0079620A test byte ptr [esi+0x0B], 0x10
	{ uint32_t ea = (uint32_t)(ctx.esi + 0xBu); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(0x10u); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 0079620E jz 0x00796219
	if (((uint8_t)(ca & cb)) == 0) { goto loc_00796219; }
	// 00796210 dec [0x0078AD0C]
	{ uint32_t ea = (uint32_t)(0x78AD0Cu); uint16_t a = (uint16_t)(X86_MEM16(ea));  uint16_t r = (uint16_t)(a - 1); X86_MEM16(ea) = (uint16_t)(r); of = a == (uint16_t)(1u << 15); zf = r == 0; sf = (uint32_t)(r >> 15) & 1; pf = X86_PARITY(r); }
	// 00796217 jmp 0x00796220
	goto loc_00796220;
loc_00796219:
	// 00796219 dec [0x0078AD08]
	{ uint32_t ea = (uint32_t)(0x78AD08u); uint16_t a = (uint16_t)(X86_MEM16(ea));  uint16_t r = (uint16_t)(a - 1); X86_MEM16(ea) = (uint16_t)(r); of = a == (uint16_t)(1u << 15); zf = r == 0; sf = (uint32_t)(r >> 15) & 1; pf = X86_PARITY(r); }
loc_00796220:
	// 00796220 mov cl, [ebp-0x08]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF8u); ctx.ecx = (ctx.ecx & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 00796223 call [0x0092CB9C]
	X86_PUSH32(0x796229u); x86_kernel(ctx, base, 161);
	// 00796229 mov eax, [ebp+0x18]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0x18u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 0079622C mov [eax], esi
	{ uint32_t ea = (uint32_t)(ctx.eax); X86_MEM32(ea) = (uint32_t)(ctx.esi); }
	// 0079622E mov eax, ebx
	{ ctx.eax = (uint32_t)(ctx.ebx); }
loc_00796230:
	// 00796230 pop edi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.edi = (uint32_t)(v); }
	// 00796231 pop esi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.esi = (uint32_t)(v); }
	// 00796232 pop ebx
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.ebx = (uint32_t)(v); }
	// 00796233 leave
	ctx.esp = ctx.ebp; ctx.ebp = X86_MEM32(ctx.esp); ctx.esp += 4;
	// 00796234 ret 0x14
	ctx.esp += 24; return;
}
X86_WEAK_FUNC(sub_0079607C, __imp__sub_0079607C)

X86_FUNC(__imp__sub_0079616C) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 0079616C mov al, [edi+0x8C834C]
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x8C834Cu); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 00796172 test al, al
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.eax)), b = (uint8_t)(((uint8_t)ctx.eax)); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00796174 jz 0x0079619E
	if (((uint8_t)(ca & cb)) == 0) { goto loc_0079619E; }
	// 00796176 inc al
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.eax));  uint8_t r = (uint8_t)(a + 1); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(r); of = r == (uint8_t)(1u << 7); zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00796178 mov [edi+0x8C834C], al
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x8C834Cu); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.eax)); }
	// 0079617E mov al, [edi+0x8C8348]
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x8C8348u); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 00796184 cmp al, [ebp-0x04]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFCu); uint8_t a = (uint8_t)(((uint8_t)ctx.eax)), b = (uint8_t)(X86_MEM8(ea)); uint8_t r = (uint8_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00796187 jz 0x007961D3
	if ((uint8_t)ca == (uint8_t)cb) { goto loc_007961D3; }
	// 00796189 mov esi, 0x80070057
	{ ctx.esi = (uint32_t)(0x80070057u); }
	// 0079618E mov cl, [ebp-0x08]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF8u); ctx.ecx = (ctx.ecx & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 00796191 call [0x0092CB9C]
	X86_PUSH32(0x796197u); x86_kernel(ctx, base, 161);
	// 00796197 mov eax, esi
	{ ctx.eax = (uint32_t)(ctx.esi); }
	// 00796199 jmp 0x00796230
	goto loc_00796230;
loc_0079619E:
	// 0079619E push [ebp-0x08]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF8u); uint32_t v = (uint32_t)(X86_MEM32(ea)); X86_PUSH32(v); }
	// 007961A1 mov al, [ebp-0x04]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFCu); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 007961A4 push [ebp-0x04]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFCu); uint32_t v = (uint32_t)(X86_MEM32(ea)); X86_PUSH32(v); }
	// 007961A7 mov ecx, esi
	{ ctx.ecx = (uint32_t)(ctx.esi); }
	// 007961A9 mov byte ptr [edi+0x8C834C], 0x01
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x8C834Cu); X86_MEM8(ea) = (uint8_t)(0x1u); }
	// 007961B0 mov [edi+0x8C8348], al
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x8C8348u); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.eax)); }
	// 007961B6 call 0x00795792
	X86_PUSH32(0x7961BBu); sub_00795792(ctx, base);
	// 007961BB mov ebx, eax
	{ ctx.ebx = (uint32_t)(ctx.eax); }
	// 007961BD test ebx, ebx
	{ uint32_t a = (uint32_t)(ctx.ebx), b = (uint32_t)(ctx.ebx); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007961BF jl 0x007961F5
	if (((int32_t)(ca & cb)) < 0) { goto loc_007961F5; }
	// 007961C1 push [ebp-0x08]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF8u); uint32_t v = (uint32_t)(X86_MEM32(ea)); X86_PUSH32(v); }
	// 007961C4 mov ecx, esi
	{ ctx.ecx = (uint32_t)(ctx.esi); }
	// 007961C6 push 0x00
	{ uint32_t v = (uint32_t)(0x0u); X86_PUSH32(v); }
	// 007961C8 call 0x007958A1
	X86_PUSH32(0x7961CDu); sub_007958A1(ctx, base);
	// 007961CD mov ebx, eax
	{ ctx.ebx = (uint32_t)(ctx.eax); }
	// 007961CF test ebx, ebx
	{ uint32_t a = (uint32_t)(ctx.ebx), b = (uint32_t)(ctx.ebx); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007961D1 jl 0x007961F5
	if (((int32_t)(ca & cb)) < 0) { goto loc_007961F5; }
loc_007961D3:
	// 007961D3 movzx eax, byte ptr [ebp-0x04]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFFCu); ctx.eax = (uint32_t)((uint8_t)(X86_MEM8(ea))); }
	// 007961D7 push eax
	{ uint32_t v = (uint32_t)(ctx.eax); X86_PUSH32(v); }
	// 007961D8 push [ebp+0x10]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0x10u); uint32_t v = (uint32_t)(X86_MEM32(ea)); X86_PUSH32(v); }
	// 007961DB mov ecx, esi
	{ ctx.ecx = (uint32_t)(ctx.esi); }
	// 007961DD call 0x007959FC
	X86_PUSH32(0x7961E2u); sub_007959FC(ctx, base);
	// 007961E2 mov ebx, eax
	{ ctx.ebx = (uint32_t)(ctx.eax); }
	// 007961E4 test ebx, ebx
	{ uint32_t a = (uint32_t)(ctx.ebx), b = (uint32_t)(ctx.ebx); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007961E6 jl 0x007961F5
	if (((int32_t)(ca & cb)) < 0) { goto loc_007961F5; }
	// 007961E8 or byte ptr [esi+0x0B], 0x22
	{ uint32_t ea = (uint32_t)(ctx.esi + 0xBu); uint8_t a = (uint8_t)(X86_MEM8(ea)); uint8_t b = (uint8_t)(0x22u); uint8_t r = (uint8_t)(a | b); X86_MEM8(ea) = (uint8_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 007961EC mov dword ptr [esi+0x0C], 0x01
	{ uint32_t ea = (uint32_t)(ctx.esi + 0xCu); X86_MEM32(ea) = (uint32_t)(0x1u); }
	// 007961F3 jmp 0x00796206
	goto loc_00796206;
loc_007961F5:
	// 007961F5 xor esi, esi
	{ uint32_t a = (uint32_t)(ctx.esi); uint32_t b = (uint32_t)(ctx.esi); uint32_t r = (uint32_t)(a ^ b); ctx.esi = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007961F7 dec [edi+0x8C834C]
	{ uint32_t ea = (uint32_t)(ctx.edi + 0x8C834Cu); uint8_t a = (uint8_t)(X86_MEM8(ea));  uint8_t r = (uint8_t)(a - 1); X86_MEM8(ea) = (uint8_t)(r); of = a == (uint8_t)(1u << 7); zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 007961FD jmp 0x00796206
	goto loc_00796206;
loc_00796206:
	// 00796206 test esi, esi
	{ uint32_t a = (uint32_t)(ctx.esi), b = (uint32_t)(ctx.esi); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00796208 jz 0x00796220
	if (((uint32_t)(ca & cb)) == 0) { goto loc_00796220; }
	// 0079620A test byte ptr [esi+0x0B], 0x10
	{ uint32_t ea = (uint32_t)(ctx.esi + 0xBu); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(0x10u); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 0079620E jz 0x00796219
	if (((uint8_t)(ca & cb)) == 0) { goto loc_00796219; }
	// 00796210 dec [0x0078AD0C]
	{ uint32_t ea = (uint32_t)(0x78AD0Cu); uint16_t a = (uint16_t)(X86_MEM16(ea));  uint16_t r = (uint16_t)(a - 1); X86_MEM16(ea) = (uint16_t)(r); of = a == (uint16_t)(1u << 15); zf = r == 0; sf = (uint32_t)(r >> 15) & 1; pf = X86_PARITY(r); }
	// 00796217 jmp 0x00796220
	goto loc_00796220;
loc_00796219:
	// 00796219 dec [0x0078AD08]
	{ uint32_t ea = (uint32_t)(0x78AD08u); uint16_t a = (uint16_t)(X86_MEM16(ea));  uint16_t r = (uint16_t)(a - 1); X86_MEM16(ea) = (uint16_t)(r); of = a == (uint16_t)(1u << 15); zf = r == 0; sf = (uint32_t)(r >> 15) & 1; pf = X86_PARITY(r); }
loc_00796220:
	// 00796220 mov cl, [ebp-0x08]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xFFFFFFF8u); ctx.ecx = (ctx.ecx & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 00796223 call [0x0092CB9C]
	X86_PUSH32(0x796229u); x86_kernel(ctx, base, 161);
	// 00796229 mov eax, [ebp+0x18]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0x18u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 0079622C mov [eax], esi
	{ uint32_t ea = (uint32_t)(ctx.eax); X86_MEM32(ea) = (uint32_t)(ctx.esi); }
	// 0079622E mov eax, ebx
	{ ctx.eax = (uint32_t)(ctx.ebx); }
loc_00796230:
	// 00796230 pop edi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.edi = (uint32_t)(v); }
	// 00796231 pop esi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.esi = (uint32_t)(v); }
	// 00796232 pop ebx
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.ebx = (uint32_t)(v); }
	// 00796233 leave
	ctx.esp = ctx.ebp; ctx.ebp = X86_MEM32(ctx.esp); ctx.esp += 4;
	// 00796234 ret 0x14
	ctx.esp += 24; return;
}
X86_WEAK_FUNC(sub_0079616C, __imp__sub_0079616C)

X86_FUNC(__imp__sub_00796237) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00796237 push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 00796238 mov esi, [esp+0x0C]
	{ uint32_t ea = (uint32_t)(ctx.esp + 0xCu); ctx.esi = (uint32_t)(X86_MEM32(ea)); }
	// 0079623C mov eax, [esi+0x18]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x18u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 0079623F push edi
	{ uint32_t v = (uint32_t)(ctx.edi); X86_PUSH32(v); }
	// 00796240 xor edi, edi
	{ uint32_t a = (uint32_t)(ctx.edi); uint32_t b = (uint32_t)(ctx.edi); uint32_t r = (uint32_t)(a ^ b); ctx.edi = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00796242 mov [eax+0x37C], edi
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x37Cu); X86_MEM32(ea) = (uint32_t)(ctx.edi); }
	// 00796248 test byte ptr [esi+0x0B], 0x10
	{ uint32_t ea = (uint32_t)(ctx.esi + 0xBu); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(0x10u); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 0079624C push 0x1C
	{ uint32_t v = (uint32_t)(0x1Cu); X86_PUSH32(v); }
	// 0079624E mov eax, esi
	{ ctx.eax = (uint32_t)(ctx.esi); }
	// 00796250 pop ecx
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.ecx = (uint32_t)(v); }
	// 00796251 jz 0x0079625A
	if (((uint8_t)(ca & cb)) == 0) { goto loc_0079625A; }
	// 00796253 sub eax, 0x8C8350
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(0x8C8350u); uint32_t r = (uint32_t)(a - b); ctx.eax = (uint32_t)(r); cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00796258 jmp 0x0079625F
	goto loc_0079625F;
loc_0079625A:
	// 0079625A sub eax, 0x8C83C0
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(0x8C83C0u); uint32_t r = (uint32_t)(a - b); ctx.eax = (uint32_t)(r); cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
loc_0079625F:
	// 0079625F cdq
	ctx.edx = (uint32_t)((int32_t)ctx.eax >> 31);
	// 00796260 idiv ecx
	{ int64_t n = (int64_t)(((uint64_t)ctx.edx << 32) | ctx.eax); int32_t d = (int32_t)ctx.ecx; if (!d) x86_trap(ctx, 0x796260, "divide error"); if (n == INT64_MIN && d == -1) x86_trap(ctx, 0x796260, "divide error"); int64_t q = n / d; if (q != (int32_t)q) x86_trap(ctx, 0x796260, "divide error"); ctx.eax = (uint32_t)q; ctx.edx = (uint32_t)(n % d); }
	// 00796262 mov ecx, esi
	{ ctx.ecx = (uint32_t)(ctx.esi); }
	// 00796264 dec [eax+0x8C834C]
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x8C834Cu); uint8_t a = (uint8_t)(X86_MEM8(ea));  uint8_t r = (uint8_t)(a - 1); X86_MEM8(ea) = (uint8_t)(r); of = a == (uint8_t)(1u << 7); zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 0079626A call 0x00795F66
	X86_PUSH32(0x79626Fu); sub_00795F66(ctx, base);
	// 0079626F test byte ptr [esi+0x0B], 0x08
	{ uint32_t ea = (uint32_t)(ctx.esi + 0xBu); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(0x8u); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00796273 jz 0x0079628D
	if (((uint8_t)(ca & cb)) == 0) { goto loc_0079628D; }
	// 00796275 mov ecx, [esi+0x04]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x4u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00796278 push edi
	{ uint32_t v = (uint32_t)(ctx.edi); X86_PUSH32(v); }
	// 00796279 call 0x00790AED
	X86_PUSH32(0x79627Eu); sub_00790AED(ctx, base);
	// 0079627E mov ecx, [esi+0x04]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x4u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00796281 call 0x0078FFBF
	X86_PUSH32(0x796286u); sub_0078FFBF(ctx, base);
	// 00796286 and byte ptr [esi+0x0B], 0xF7
	{ uint32_t ea = (uint32_t)(ctx.esi + 0xBu); uint8_t a = (uint8_t)(X86_MEM8(ea)); uint8_t b = (uint8_t)(0xFFFFFFF7u); uint8_t r = (uint8_t)(a & b); X86_MEM8(ea) = (uint8_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 0079628A mov [esi+0x04], edi
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x4u); X86_MEM32(ea) = (uint32_t)(ctx.edi); }
loc_0079628D:
	// 0079628D mov al, [esi+0x0B]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0xBu); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 00796290 test al, 0x04
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.eax)), b = (uint8_t)(0x4u); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00796292 jz 0x007962AA
	if (((uint8_t)(ca & cb)) == 0) { goto loc_007962AA; }
	// 00796294 and al, 0xF9
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.eax)); uint8_t b = (uint8_t)(0xFFFFFFF9u); uint8_t r = (uint8_t)(a & b); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00796296 mov [esi+0x0B], al
	{ uint32_t ea = (uint32_t)(ctx.esi + 0xBu); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.eax)); }
	// 00796299 mov eax, [esi+0x18]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x18u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 0079629C push edi
	{ uint32_t v = (uint32_t)(ctx.edi); X86_PUSH32(v); }
	// 0079629D push edi
	{ uint32_t v = (uint32_t)(ctx.edi); X86_PUSH32(v); }
	// 0079629E add eax, 0x350
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(0x350u); uint32_t r = (uint32_t)(a + b); ctx.eax = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007962A3 push eax
	{ uint32_t v = (uint32_t)(ctx.eax); X86_PUSH32(v); }
	// 007962A4 call [0x0092CBB4]
	X86_PUSH32(0x7962AAu); x86_kernel(ctx, base, 145);
loc_007962AA:
	// 007962AA and byte ptr [esi+0x0B], 0xBF
	{ uint32_t ea = (uint32_t)(ctx.esi + 0xBu); uint8_t a = (uint8_t)(X86_MEM8(ea)); uint8_t b = (uint8_t)(0xFFFFFFBFu); uint8_t r = (uint8_t)(a & b); X86_MEM8(ea) = (uint8_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 007962AE pop edi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.edi = (uint32_t)(v); }
	// 007962AF pop esi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.esi = (uint32_t)(v); }
	// 007962B0 ret 0x08
	ctx.esp += 12; return;
}
X86_WEAK_FUNC(sub_00796237, __imp__sub_00796237)

X86_FUNC(__imp__sub_007962B3) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 007962B3 push ebp
	{ uint32_t v = (uint32_t)(ctx.ebp); X86_PUSH32(v); }
	// 007962B4 mov ebp, esp
	{ ctx.ebp = (uint32_t)(ctx.esp); }
	// 007962B6 push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 007962B7 mov esi, [ebp+0x20]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0x20u); ctx.esi = (uint32_t)(X86_MEM32(ea)); }
	// 007962BA push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 007962BB push [ebp+0x14]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0x14u); uint32_t v = (uint32_t)(X86_MEM32(ea)); X86_PUSH32(v); }
	// 007962BE push [ebp+0x10]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0x10u); uint32_t v = (uint32_t)(X86_MEM32(ea)); X86_PUSH32(v); }
	// 007962C1 push [ebp+0x0C]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0xCu); uint32_t v = (uint32_t)(X86_MEM32(ea)); X86_PUSH32(v); }
	// 007962C4 push [ebp+0x08]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0x8u); uint32_t v = (uint32_t)(X86_MEM32(ea)); X86_PUSH32(v); }
	// 007962C7 call 0x0079607C
	X86_PUSH32(0x7962CCu); sub_0079607C(ctx, base);
	// 007962CC test eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax), b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007962CE jl 0x007962DE
	if (((int32_t)(ca & cb)) < 0) { goto loc_007962DE; }
	// 007962D0 mov ecx, [esi]
	{ uint32_t ea = (uint32_t)(ctx.esi); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 007962D2 mov edx, [ebp+0x1C]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0x1Cu); ctx.edx = (uint32_t)(X86_MEM32(ea)); }
	// 007962D5 mov [ecx+0x14], edx
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x14u); X86_MEM32(ea) = (uint32_t)(ctx.edx); }
	// 007962D8 mov edx, [ebp+0x18]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0x18u); ctx.edx = (uint32_t)(X86_MEM32(ea)); }
	// 007962DB mov [ecx+0x10], edx
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x10u); X86_MEM32(ea) = (uint32_t)(ctx.edx); }
loc_007962DE:
	// 007962DE pop esi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.esi = (uint32_t)(v); }
	// 007962DF pop ebp
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.ebp = (uint32_t)(v); }
	// 007962E0 ret 0x1C
	ctx.esp += 32; return;
}
X86_WEAK_FUNC(sub_007962B3, __imp__sub_007962B3)

X86_FUNC(__imp__sub_007962E3) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 007962E3 and byte ptr [ecx+0x0B], 0xDF
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0xBu); uint8_t a = (uint8_t)(X86_MEM8(ea)); uint8_t b = (uint8_t)(0xFFFFFFDFu); uint8_t r = (uint8_t)(a & b); X86_MEM8(ea) = (uint8_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 007962E7 mov al, [ecx+0x0B]
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0xBu); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 007962EA test al, 0x40
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.eax)), b = (uint8_t)(0x40u); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 007962EC jnz 0x0079633D
	if (((uint8_t)(ca & cb)) != 0) { goto loc_0079633D; }
	// 007962EE or al, 0x40
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.eax)); uint8_t b = (uint8_t)(0x40u); uint8_t r = (uint8_t)(a | b); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 007962F0 mov [ecx+0x0B], al
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0xBu); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.eax)); }
	// 007962F3 mov eax, [ecx+0x18]
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x18u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 007962F6 mov byte ptr [eax+0x360], 0x1C
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x360u); X86_MEM8(ea) = (uint8_t)(0x1Cu); }
	// 007962FD mov eax, [ecx+0x18]
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x18u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00796300 mov byte ptr [eax+0x361], 0x4A
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x361u); X86_MEM8(ea) = (uint8_t)(0x4Au); }
	// 00796307 mov eax, [ecx+0x18]
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x18u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 0079630A mov dword ptr [eax+0x368], 0x796237
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x368u); X86_MEM32(ea) = (uint32_t)(0x796237u); }
	// 00796314 mov eax, [ecx+0x18]
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x18u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00796317 mov [eax+0x36C], ecx
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x36Cu); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 0079631D mov eax, [ecx+0x18]
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x18u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00796320 mov edx, [eax+0x37C]
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x37Cu); ctx.edx = (uint32_t)(X86_MEM32(ea)); }
	// 00796326 mov [eax+0x370], edx
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x370u); X86_MEM32(ea) = (uint32_t)(ctx.edx); }
	// 0079632C mov eax, [ecx+0x18]
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x18u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 0079632F mov ecx, [ecx+0x04]
	{ uint32_t ea = (uint32_t)(ctx.ecx + 0x4u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00796332 add eax, 0x360
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(0x360u); uint32_t r = (uint32_t)(a + b); ctx.eax = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00796337 push eax
	{ uint32_t v = (uint32_t)(ctx.eax); X86_PUSH32(v); }
	// 00796338 call 0x00790F28
	X86_PUSH32(0x79633Du); sub_00790F28(ctx, base);
loc_0079633D:
	// 0079633D ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_007962E3, __imp__sub_007962E3)

X86_FUNC(__imp__sub_0079633E) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 0079633E push ebx
	{ uint32_t v = (uint32_t)(ctx.ebx); X86_PUSH32(v); }
	// 0079633F push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 00796340 push edi
	{ uint32_t v = (uint32_t)(ctx.edi); X86_PUSH32(v); }
	// 00796341 mov esi, ecx
	{ ctx.esi = (uint32_t)(ctx.ecx); }
	// 00796343 call [0x0092CBA4]
	X86_PUSH32(0x796349u); x86_kernel(ctx, base, 129);
	// 00796349 mov bl, al
	{ ctx.ebx = (ctx.ebx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ctx.eax)); }
	// 0079634B mov eax, [esi+0x18]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x18u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 0079634E xor edi, edi
	{ uint32_t a = (uint32_t)(ctx.edi); uint32_t b = (uint32_t)(ctx.edi); uint32_t r = (uint32_t)(a ^ b); ctx.edi = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00796350 cmp [eax+0x37C], edi
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x37Cu); uint32_t a = (uint32_t)(X86_MEM32(ea)), b = (uint32_t)(ctx.edi); uint32_t r = (uint32_t)(a - b); ca = a; cb = b; cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00796356 jz 0x007963BE
	if ((uint32_t)ca == (uint32_t)cb) { goto loc_007963BE; }
	// 00796358 or byte ptr [esi+0x0B], 0x04
	{ uint32_t ea = (uint32_t)(ctx.esi + 0xBu); uint8_t a = (uint8_t)(X86_MEM8(ea)); uint8_t b = (uint8_t)(0x4u); uint8_t r = (uint8_t)(a | b); X86_MEM8(ea) = (uint8_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 0079635C mov byte ptr [eax+0x350], 0x01
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x350u); X86_MEM8(ea) = (uint8_t)(0x1u); }
	// 00796363 mov eax, [esi+0x18]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x18u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00796366 mov byte ptr [eax+0x352], 0x04
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x352u); X86_MEM8(ea) = (uint8_t)(0x4u); }
	// 0079636D mov eax, [esi+0x18]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x18u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00796370 mov [eax+0x354], edi
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x354u); X86_MEM32(ea) = (uint32_t)(ctx.edi); }
	// 00796376 mov eax, [esi+0x18]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x18u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00796379 lea ecx, [eax+0x358]
	ctx.ecx = (uint32_t)((uint32_t)(ctx.eax + 0x358u));
	// 0079637F mov [eax+0x35C], ecx
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x35Cu); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 00796385 mov eax, [esi+0x18]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x18u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 00796388 mov ecx, [eax+0x35C]
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x35Cu); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 0079638E mov [eax+0x358], ecx
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x358u); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 00796394 test byte ptr [esi+0x0B], 0x08
	{ uint32_t ea = (uint32_t)(ctx.esi + 0xBu); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(0x8u); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00796398 jnz 0x007963A1
	if (((uint8_t)(ca & cb)) != 0) { goto loc_007963A1; }
	// 0079639A mov ecx, esi
	{ ctx.ecx = (uint32_t)(ctx.esi); }
	// 0079639C call 0x007962E3
	X86_PUSH32(0x7963A1u); sub_007962E3(ctx, base);
loc_007963A1:
	// 007963A1 mov cl, bl
	{ ctx.ecx = (ctx.ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ctx.ebx)); }
	// 007963A3 call [0x0092CB9C]
	X86_PUSH32(0x7963A9u); x86_kernel(ctx, base, 161);
	// 007963A9 mov eax, [esi+0x18]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x18u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 007963AC push edi
	{ uint32_t v = (uint32_t)(ctx.edi); X86_PUSH32(v); }
	// 007963AD push edi
	{ uint32_t v = (uint32_t)(ctx.edi); X86_PUSH32(v); }
	// 007963AE push edi
	{ uint32_t v = (uint32_t)(ctx.edi); X86_PUSH32(v); }
	// 007963AF push edi
	{ uint32_t v = (uint32_t)(ctx.edi); X86_PUSH32(v); }
	// 007963B0 add eax, 0x350
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(0x350u); uint32_t r = (uint32_t)(a + b); ctx.eax = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007963B5 push eax
	{ uint32_t v = (uint32_t)(ctx.eax); X86_PUSH32(v); }
	// 007963B6 call [0x0092CBBC]
	X86_PUSH32(0x7963BCu); x86_kernel(ctx, base, 159);
	// 007963BC jmp 0x007963CA
	goto loc_007963CA;
loc_007963BE:
	// 007963BE and byte ptr [esi+0x0B], 0xFD
	{ uint32_t ea = (uint32_t)(ctx.esi + 0xBu); uint8_t a = (uint8_t)(X86_MEM8(ea)); uint8_t b = (uint8_t)(0xFFFFFFFDu); uint8_t r = (uint8_t)(a & b); X86_MEM8(ea) = (uint8_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 007963C2 mov cl, bl
	{ ctx.ecx = (ctx.ecx & 0xFFFFFF00u) | (uint8_t)(((uint8_t)ctx.ebx)); }
	// 007963C4 call [0x0092CB9C]
	X86_PUSH32(0x7963CAu); x86_kernel(ctx, base, 161);
loc_007963CA:
	// 007963CA test byte ptr [esi+0x0B], 0x10
	{ uint32_t ea = (uint32_t)(ctx.esi + 0xBu); uint8_t a = (uint8_t)(X86_MEM8(ea)), b = (uint8_t)(0x10u); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 007963CE jz 0x007963D9
	if (((uint8_t)(ca & cb)) == 0) { goto loc_007963D9; }
	// 007963D0 inc [0x0078AD0C]
	{ uint32_t ea = (uint32_t)(0x78AD0Cu); uint16_t a = (uint16_t)(X86_MEM16(ea));  uint16_t r = (uint16_t)(a + 1); X86_MEM16(ea) = (uint16_t)(r); of = r == (uint16_t)(1u << 15); zf = r == 0; sf = (uint32_t)(r >> 15) & 1; pf = X86_PARITY(r); }
	// 007963D7 jmp 0x007963E0
	goto loc_007963E0;
loc_007963D9:
	// 007963D9 inc [0x0078AD08]
	{ uint32_t ea = (uint32_t)(0x78AD08u); uint16_t a = (uint16_t)(X86_MEM16(ea));  uint16_t r = (uint16_t)(a + 1); X86_MEM16(ea) = (uint16_t)(r); of = r == (uint16_t)(1u << 15); zf = r == 0; sf = (uint32_t)(r >> 15) & 1; pf = X86_PARITY(r); }
loc_007963E0:
	// 007963E0 mov eax, [esi+0x18]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x18u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 007963E3 push [eax]
	{ uint32_t ea = (uint32_t)(ctx.eax); uint32_t v = (uint32_t)(X86_MEM32(ea)); X86_PUSH32(v); }
	// 007963E5 call [0x0092CCA4]
	X86_PUSH32(0x7963EBu); x86_kernel(ctx, base, 17);
	// 007963EB mov eax, [esi+0x18]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x18u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 007963EE mov ecx, [0x0078AD10]
	{ uint32_t ea = (uint32_t)(0x78AD10u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 007963F4 mov [eax], ecx
	{ uint32_t ea = (uint32_t)(ctx.eax); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 007963F6 mov eax, [esi+0x18]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x18u); ctx.eax = (uint32_t)(X86_MEM32(ea)); }
	// 007963F9 mov [0x0078AD10], eax
	{ uint32_t ea = (uint32_t)(0x78AD10u); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 007963FE mov [esi+0x18], edi
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x18u); X86_MEM32(ea) = (uint32_t)(ctx.edi); }
	// 00796401 pop edi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.edi = (uint32_t)(v); }
	// 00796402 pop esi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.esi = (uint32_t)(v); }
	// 00796403 pop ebx
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.ebx = (uint32_t)(v); }
	// 00796404 ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_0079633E, __imp__sub_0079633E)

X86_FUNC(__imp__sub_00796405) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00796405 push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 00796406 push edi
	{ uint32_t v = (uint32_t)(ctx.edi); X86_PUSH32(v); }
	// 00796407 mov edi, [esp+0x0C]
	{ uint32_t ea = (uint32_t)(ctx.esp + 0xCu); ctx.edi = (uint32_t)(X86_MEM32(ea)); }
	// 0079640B mov ecx, edi
	{ ctx.ecx = (uint32_t)(ctx.edi); }
	// 0079640D call 0x00790AE9
	X86_PUSH32(0x796412u); sub_00790AE9(ctx, base);
	// 00796412 mov esi, eax
	{ ctx.esi = (uint32_t)(ctx.eax); }
	// 00796414 mov al, [esi+0x0B]
	{ uint32_t ea = (uint32_t)(ctx.esi + 0xBu); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(X86_MEM8(ea)); }
	// 00796417 and al, 0xFE
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.eax)); uint8_t b = (uint8_t)(0xFFFFFFFEu); uint8_t r = (uint8_t)(a & b); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 00796419 or al, 0x08
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.eax)); uint8_t b = (uint8_t)(0x8u); uint8_t r = (uint8_t)(a | b); ctx.eax = (ctx.eax & 0xFFFFFF00u) | (uint8_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 0079641B test al, 0x20
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.eax)), b = (uint8_t)(0x20u); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 0079641D mov [esi+0x0B], al
	{ uint32_t ea = (uint32_t)(ctx.esi + 0xBu); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.eax)); }
	// 00796420 jz 0x0079642B
	if (((uint8_t)(ca & cb)) == 0) { goto loc_0079642B; }
	// 00796422 mov ecx, esi
	{ ctx.ecx = (uint32_t)(ctx.esi); }
	// 00796424 call 0x007962E3
	X86_PUSH32(0x796429u); sub_007962E3(ctx, base);
	// 00796429 jmp 0x00796447
	goto loc_00796447;
loc_0079642B:
	// 0079642B test al, 0x04
	{ uint8_t a = (uint8_t)(((uint8_t)ctx.eax)), b = (uint8_t)(0x4u); uint8_t r = (uint8_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 0079642D jnz 0x00796447
	if (((uint8_t)(ca & cb)) != 0) { goto loc_00796447; }
	// 0079642F and dword ptr [esi+0x04], 0x00
	{ uint32_t ea = (uint32_t)(ctx.esi + 0x4u); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(0x0u); uint32_t r = (uint32_t)(a & b); X86_MEM32(ea) = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00796433 push 0x00
	{ uint32_t v = (uint32_t)(0x0u); X86_PUSH32(v); }
	// 00796435 mov ecx, edi
	{ ctx.ecx = (uint32_t)(ctx.edi); }
	// 00796437 call 0x00790AED
	X86_PUSH32(0x79643Cu); sub_00790AED(ctx, base);
	// 0079643C mov ecx, edi
	{ ctx.ecx = (uint32_t)(ctx.edi); }
	// 0079643E call 0x0078FFBF
	X86_PUSH32(0x796443u); sub_0078FFBF(ctx, base);
	// 00796443 and byte ptr [esi+0x0B], 0xF7
	{ uint32_t ea = (uint32_t)(ctx.esi + 0xBu); uint8_t a = (uint8_t)(X86_MEM8(ea)); uint8_t b = (uint8_t)(0xFFFFFFF7u); uint8_t r = (uint8_t)(a & b); X86_MEM8(ea) = (uint8_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
loc_00796447:
	// 00796447 pop edi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.edi = (uint32_t)(v); }
	// 00796448 pop esi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.esi = (uint32_t)(v); }
	// 00796449 ret 0x04
	ctx.esp += 8; return;
}
X86_WEAK_FUNC(sub_00796405, __imp__sub_00796405)

X86_FUNC(__imp__sub_0079644C) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 0079644C push ebp
	{ uint32_t v = (uint32_t)(ctx.ebp); X86_PUSH32(v); }
	// 0079644D mov ebp, esp
	{ ctx.ebp = (uint32_t)(ctx.esp); }
	// 0079644F mov edx, [ebp+0x08]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0x8u); ctx.edx = (uint32_t)(X86_MEM32(ea)); }
	// 00796452 lea eax, [edx+0x0C]
	ctx.eax = (uint32_t)((uint32_t)(ctx.edx + 0xCu));
	// 00796455 push esi
	{ uint32_t v = (uint32_t)(ctx.esi); X86_PUSH32(v); }
	// 00796456 mov [ebp+0x08], eax
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0x8u); X86_MEM32(ea) = (uint32_t)(ctx.eax); }
	// 00796459 mov eax, 0xFFFFFFFF
	{ ctx.eax = (uint32_t)(0xFFFFFFFFu); }
	// 0079645E mov ecx, [ebp+0x08]
	{ uint32_t ea = (uint32_t)(ctx.ebp + 0x8u); ctx.ecx = (uint32_t)(X86_MEM32(ea)); }
	// 00796461 xadd [ecx], eax
	{ uint32_t ea = (uint32_t)(ctx.ecx); uint32_t a = (uint32_t)(X86_MEM32(ea)), b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a + b); ctx.eax = (uint32_t)(a); X86_MEM32(ea) = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00796464 dec eax
	{ uint32_t a = (uint32_t)(ctx.eax);  uint32_t r = (uint32_t)(a - 1); ctx.eax = (uint32_t)(r); of = a == (uint32_t)(1u << 31); zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00796465 mov esi, eax
	{ ctx.esi = (uint32_t)(ctx.eax); }
	// 00796467 test esi, esi
	{ uint32_t a = (uint32_t)(ctx.esi), b = (uint32_t)(ctx.esi); uint32_t r = (uint32_t)(a & b); ca = a; cb = b; cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 00796469 jnl 0x0079646F
	if (((int32_t)(ca & cb)) >= 0) { { X86_SAVE_FLAGS(); sub_0079646F(ctx, base); return; } }
	// 0079646B xor eax, eax
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a ^ b); ctx.eax = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 0079646D jmp 0x0079647A
	goto loc_0079647A;
loc_0079647A:
	// 0079647A pop esi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.esi = (uint32_t)(v); }
	// 0079647B pop ebp
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.ebp = (uint32_t)(v); }
	// 0079647C ret 0x04
	ctx.esp += 8; return;
}
X86_WEAK_FUNC(sub_0079644C, __imp__sub_0079644C)

X86_FUNC(__imp__sub_0079646F) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 0079646F jnz 0x00796478
	if (!zf) { goto loc_00796478; }
	// 00796471 mov ecx, edx
	{ ctx.ecx = (uint32_t)(ctx.edx); }
	// 00796473 call 0x0079633E
	X86_PUSH32(0x796478u); sub_0079633E(ctx, base);
loc_00796478:
	// 00796478 mov eax, esi
	{ ctx.eax = (uint32_t)(ctx.esi); }
	// 0079647A pop esi
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.esi = (uint32_t)(v); }
	// 0079647B pop ebp
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.ebp = (uint32_t)(v); }
	// 0079647C ret 0x04
	ctx.esp += 8; return;
}
X86_WEAK_FUNC(sub_0079646F, __imp__sub_0079646F)

X86_FUNC(__imp__sub_0079647F) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 0079647F push 0x04
	{ uint32_t v = (uint32_t)(0x4u); X86_PUSH32(v); }
	// 00796481 mov eax, 0x8C8358
	{ ctx.eax = (uint32_t)(0x8C8358u); }
	// 00796486 pop edx
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.edx = (uint32_t)(v); }
	// 00796487 xor ecx, ecx
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(ctx.ecx); uint32_t r = (uint32_t)(a ^ b); ctx.ecx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
loc_00796489:
	// 00796489 mov dword ptr [eax-0x08], 0x7C9994
	{ uint32_t ea = (uint32_t)(ctx.eax + 0xFFFFFFF8u); X86_MEM32(ea) = (uint32_t)(0x7C9994u); }
	// 00796490 mov [eax-0x04], ecx
	{ uint32_t ea = (uint32_t)(ctx.eax + 0xFFFFFFFCu); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 00796493 mov [eax], cx
	{ uint32_t ea = (uint32_t)(ctx.eax); X86_MEM16(ea) = (uint16_t)(((uint16_t)ctx.ecx)); }
	// 00796496 mov [eax+0x02], cl
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x2u); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.ecx)); }
	// 00796499 mov [eax+0x03], cl
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x3u); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.ecx)); }
	// 0079649C mov [eax+0x04], ecx
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x4u); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 0079649F mov [eax+0x08], ecx
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x8u); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 007964A2 mov [eax+0x0C], ecx
	{ uint32_t ea = (uint32_t)(ctx.eax + 0xCu); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 007964A5 mov [eax+0x10], ecx
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x10u); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 007964A8 add eax, 0x1C
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(0x1Cu); uint32_t r = (uint32_t)(a + b); ctx.eax = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007964AB dec edx
	{ uint32_t a = (uint32_t)(ctx.edx);  uint32_t r = (uint32_t)(a - 1); ctx.edx = (uint32_t)(r); of = a == (uint32_t)(1u << 31); zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007964AC jnz 0x00796489
	if (!zf) { X86_BARRIER(); goto loc_00796489; }
	// 007964AE ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_0079647F, __imp__sub_0079647F)

X86_FUNC(__imp__sub_007964AF) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 007964AF push 0x04
	{ uint32_t v = (uint32_t)(0x4u); X86_PUSH32(v); }
	// 007964B1 mov eax, 0x8C83C8
	{ ctx.eax = (uint32_t)(0x8C83C8u); }
	// 007964B6 pop edx
	{ uint32_t v = X86_MEM32(ctx.esp); ctx.esp += 4; ctx.edx = (uint32_t)(v); }
	// 007964B7 xor ecx, ecx
	{ uint32_t a = (uint32_t)(ctx.ecx); uint32_t b = (uint32_t)(ctx.ecx); uint32_t r = (uint32_t)(a ^ b); ctx.ecx = (uint32_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
loc_007964B9:
	// 007964B9 mov dword ptr [eax-0x08], 0x7C9994
	{ uint32_t ea = (uint32_t)(ctx.eax + 0xFFFFFFF8u); X86_MEM32(ea) = (uint32_t)(0x7C9994u); }
	// 007964C0 mov [eax-0x04], ecx
	{ uint32_t ea = (uint32_t)(ctx.eax + 0xFFFFFFFCu); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 007964C3 mov [eax], cx
	{ uint32_t ea = (uint32_t)(ctx.eax); X86_MEM16(ea) = (uint16_t)(((uint16_t)ctx.ecx)); }
	// 007964C6 mov [eax+0x02], cl
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x2u); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.ecx)); }
	// 007964C9 mov [eax+0x03], cl
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x3u); X86_MEM8(ea) = (uint8_t)(((uint8_t)ctx.ecx)); }
	// 007964CC mov [eax+0x04], ecx
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x4u); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 007964CF mov [eax+0x08], ecx
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x8u); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 007964D2 mov [eax+0x0C], ecx
	{ uint32_t ea = (uint32_t)(ctx.eax + 0xCu); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 007964D5 mov [eax+0x10], ecx
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x10u); X86_MEM32(ea) = (uint32_t)(ctx.ecx); }
	// 007964D8 add eax, 0x1C
	{ uint32_t a = (uint32_t)(ctx.eax); uint32_t b = (uint32_t)(0x1Cu); uint32_t r = (uint32_t)(a + b); ctx.eax = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007964DB dec edx
	{ uint32_t a = (uint32_t)(ctx.edx);  uint32_t r = (uint32_t)(a - 1); ctx.edx = (uint32_t)(r); of = a == (uint32_t)(1u << 31); zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 007964DC jnz 0x007964B9
	if (!zf) { X86_BARRIER(); goto loc_007964B9; }
	// 007964DE ret
	ctx.esp += 4; return;
}
X86_WEAK_FUNC(sub_007964AF, __imp__sub_007964AF)

X86_FUNC(__imp__sub_0079654B) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 0079654B int3
	x86_trap(ctx, 0x79654B, "int3");
}
X86_WEAK_FUNC(sub_0079654B, __imp__sub_0079654B)

X86_FUNC(__imp__sub_0079656B) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 0079656B int3
	x86_trap(ctx, 0x79656B, "int3");
}
X86_WEAK_FUNC(sub_0079656B, __imp__sub_0079656B)

X86_FUNC(__imp__sub_0079656E) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 0079656E int3
	x86_trap(ctx, 0x79656E, "int3");
}
X86_WEAK_FUNC(sub_0079656E, __imp__sub_0079656E)

X86_FUNC(__imp__sub_00796669) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00796669 int3
	x86_trap(ctx, 0x796669, "int3");
}
X86_WEAK_FUNC(sub_00796669, __imp__sub_00796669)

X86_FUNC(__imp__sub_0079676F) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 0079676F int3
	x86_trap(ctx, 0x79676F, "int3");
}
X86_WEAK_FUNC(sub_0079676F, __imp__sub_0079676F)

X86_FUNC(__imp__sub_00796C4A) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00796C4A int3
	x86_trap(ctx, 0x796C4A, "int3");
}
X86_WEAK_FUNC(sub_00796C4A, __imp__sub_00796C4A)

X86_FUNC(__imp__sub_00796E61) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00796E61 int3
	x86_trap(ctx, 0x796E61, "int3");
}
X86_WEAK_FUNC(sub_00796E61, __imp__sub_00796E61)

X86_FUNC(__imp__sub_00796F72) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00796F72 int3
	x86_trap(ctx, 0x796F72, "int3");
}
X86_WEAK_FUNC(sub_00796F72, __imp__sub_00796F72)

X86_FUNC(__imp__sub_00797261) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00797261 int3
	x86_trap(ctx, 0x797261, "int3");
}
X86_WEAK_FUNC(sub_00797261, __imp__sub_00797261)

X86_FUNC(__imp__sub_0079726F) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 0079726F int3
	x86_trap(ctx, 0x79726F, "int3");
}
X86_WEAK_FUNC(sub_0079726F, __imp__sub_0079726F)

X86_FUNC(__imp__sub_00797274) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00797274 int3
	x86_trap(ctx, 0x797274, "int3");
}
X86_WEAK_FUNC(sub_00797274, __imp__sub_00797274)

X86_FUNC(__imp__sub_00797275) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00797275 int3
	x86_trap(ctx, 0x797275, "int3");
}
X86_WEAK_FUNC(sub_00797275, __imp__sub_00797275)

X86_FUNC(__imp__sub_00797465) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00797465 int3
	x86_trap(ctx, 0x797465, "int3");
}
X86_WEAK_FUNC(sub_00797465, __imp__sub_00797465)

X86_FUNC(__imp__sub_00797469) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 00797469 int3
	x86_trap(ctx, 0x797469, "int3");
}
X86_WEAK_FUNC(sub_00797469, __imp__sub_00797469)

X86_FUNC(__imp__sub_0092C6E0) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 0092C6E0 enter 0x91BB, 0x00
	X86_PUSH32(ctx.ebp); ctx.ebp = ctx.esp; ctx.esp -= 37307u;
	// 0092C6E4 add [eax], al
	{ uint32_t ea = (uint32_t)(ctx.eax); uint8_t a = (uint8_t)(X86_MEM8(ea)); uint8_t b = (uint8_t)(((uint8_t)ctx.eax)); uint8_t r = (uint8_t)(a + b); X86_MEM8(ea) = (uint8_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 0092C6E6 add [eax], al
	{ uint32_t ea = (uint32_t)(ctx.eax); uint8_t a = (uint8_t)(X86_MEM8(ea)); uint8_t b = (uint8_t)(((uint8_t)ctx.eax)); uint8_t r = (uint8_t)(a + b); X86_MEM8(ea) = (uint8_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 0092C6E8 add [eax], al
	{ uint32_t ea = (uint32_t)(ctx.eax); uint8_t a = (uint8_t)(X86_MEM8(ea)); uint8_t b = (uint8_t)(((uint8_t)ctx.eax)); uint8_t r = (uint8_t)(a + b); X86_MEM8(ea) = (uint8_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 0092C6EA add [eax], al
	{ uint32_t ea = (uint32_t)(ctx.eax); uint8_t a = (uint8_t)(X86_MEM8(ea)); uint8_t b = (uint8_t)(((uint8_t)ctx.eax)); uint8_t r = (uint8_t)(a + b); X86_MEM8(ea) = (uint8_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 0092C6EC clc
	cf = 0;
	// 0092C6ED ret 0x91
	ctx.esp += 149; return;
}
X86_WEAK_FUNC(sub_0092C6E0, __imp__sub_0092C6E0)

X86_FUNC(__imp__sub_0092C86B) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 0092C86B sbb byte ptr [edi], 0x00
	{ uint32_t ea = (uint32_t)(ctx.edi); uint8_t a = (uint8_t)(X86_MEM8(ea)); uint8_t b = (uint8_t)(0x0u); uint32_t c0 = cf; uint8_t r = (uint8_t)(a - b - c0); X86_MEM8(ea) = (uint8_t)(r); cf = (uint64_t)a < (uint64_t)b + c0; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 0092C86E add [eax-0x7FFFFF1B], al
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x800000E5u); uint8_t a = (uint8_t)(X86_MEM8(ea)); uint8_t b = (uint8_t)(((uint8_t)ctx.eax)); uint8_t r = (uint8_t)(a + b); X86_MEM8(ea) = (uint8_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 0092C874 mov ecx, 0xE9800000
	{ ctx.ecx = (uint32_t)(0xE9800000u); }
	// 0092C879 add [eax], al
	{ uint32_t ea = (uint32_t)(ctx.eax); uint8_t a = (uint8_t)(X86_MEM8(ea)); uint8_t b = (uint8_t)(((uint8_t)ctx.eax)); uint8_t r = (uint8_t)(a + b); X86_MEM8(ea) = (uint8_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 0092C87B add dh, 0x00
	{ uint8_t a = (uint8_t)(((uint8_t)(ctx.edx >> 8))); uint8_t b = (uint8_t)(0x0u); uint8_t r = (uint8_t)(a + b); ctx.edx = (ctx.edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(r) << 8); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 0092C87E add [eax-0x7FFFFF18], al
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x800000E8u); uint8_t a = (uint8_t)(X86_MEM8(ea)); uint8_t b = (uint8_t)(((uint8_t)ctx.eax)); uint8_t r = (uint8_t)(a + b); X86_MEM8(ea) = (uint8_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 0092C884 les eax, fword ptr [eax]
	x86_trap(ctx, 0x92C884, "unimplemented: les eax, fword ptr [eax]");
	// 0092C886 add [eax-0x7FFFFF24], al
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x800000DCu); uint8_t a = (uint8_t)(X86_MEM8(ea)); uint8_t b = (uint8_t)(((uint8_t)ctx.eax)); uint8_t r = (uint8_t)(a + b); X86_MEM8(ea) = (uint8_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 0092C88C in eax, dx
	ctx.eax = 0;
	x86_priv(ctx, 0x92C88C, "in");
	// 0092C88D add [eax], al
	{ uint32_t ea = (uint32_t)(ctx.eax); uint8_t a = (uint8_t)(X86_MEM8(ea)); uint8_t b = (uint8_t)(((uint8_t)ctx.eax)); uint8_t r = (uint8_t)(a + b); X86_MEM8(ea) = (uint8_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 0092C88F or byte ptr [eax+eax*1], 0x80
	{ uint32_t ea = (uint32_t)(ctx.eax + ctx.eax); uint8_t a = (uint8_t)(X86_MEM8(ea)); uint8_t b = (uint8_t)(0xFFFFFF80u); uint8_t r = (uint8_t)(a | b); X86_MEM8(ea) = (uint8_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 0092C894 inc edi
	{ uint32_t a = (uint32_t)(ctx.edi);  uint32_t r = (uint32_t)(a + 1); ctx.edi = (uint32_t)(r); of = r == (uint32_t)(1u << 31); zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 0092C895 add [eax], al
	{ uint32_t ea = (uint32_t)(ctx.eax); uint8_t a = (uint8_t)(X86_MEM8(ea)); uint8_t b = (uint8_t)(((uint8_t)ctx.eax)); uint8_t r = (uint8_t)(a + b); X86_MEM8(ea) = (uint8_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 0092C897 sub byte ptr [eax+eax*1+0xA78000], 0x00
	{ uint32_t ea = (uint32_t)(ctx.eax + ctx.eax + 0xA78000u); uint8_t a = (uint8_t)(X86_MEM8(ea)); uint8_t b = (uint8_t)(0x0u); uint8_t r = (uint8_t)(a - b); X86_MEM8(ea) = (uint8_t)(r); cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 0092C89F adc byte ptr [ecx+eax*1], 0x80
	{ uint32_t ea = (uint32_t)(ctx.ecx + ctx.eax); uint8_t a = (uint8_t)(X86_MEM8(ea)); uint8_t b = (uint8_t)(0xFFFFFF80u); uint32_t c0 = cf; uint8_t r = (uint8_t)(a + b + c0); X86_MEM8(ea) = (uint8_t)(r); cf = ((uint64_t)a + b + c0) >> 8 & 1; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 0092C8A4 inc ebx
	{ uint32_t a = (uint32_t)(ctx.ebx);  uint32_t r = (uint32_t)(a + 1); ctx.ebx = (uint32_t)(r); of = r == (uint32_t)(1u << 31); zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 0092C8A5 add [eax], eax
	{ uint32_t ea = (uint32_t)(ctx.eax); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a + b); X86_MEM32(ea) = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 0092C8A7 or byte ptr [esi], 0x01
	{ uint32_t ea = (uint32_t)(ctx.esi); uint8_t a = (uint8_t)(X86_MEM8(ea)); uint8_t b = (uint8_t)(0x1u); uint8_t r = (uint8_t)(a | b); X86_MEM8(ea) = (uint8_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 0092C8AA add [eax-0x7FFFFEBB], al
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x80000145u); uint8_t a = (uint8_t)(X86_MEM8(ea)); uint8_t b = (uint8_t)(((uint8_t)ctx.eax)); uint8_t r = (uint8_t)(a + b); X86_MEM8(ea) = (uint8_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 0092C8B0 bound eax, qword ptr [ecx]
	x86_trap(ctx, 0x92C8B0, "unimplemented: bound eax, qword ptr [ecx]");
}
X86_WEAK_FUNC(sub_0092C86B, __imp__sub_0092C86B)

X86_FUNC(__imp__sub_0092CC03) {
	X86_LOAD_FLAGS();
	uint32_t ca = 0, cb = 0;
	(void)ca; (void)cb;
	// 0092CC03 sbb byte ptr [edi], 0x00
	{ uint32_t ea = (uint32_t)(ctx.edi); uint8_t a = (uint8_t)(X86_MEM8(ea)); uint8_t b = (uint8_t)(0x0u); uint32_t c0 = cf; uint8_t r = (uint8_t)(a - b - c0); X86_MEM8(ea) = (uint8_t)(r); cf = (uint64_t)a < (uint64_t)b + c0; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 0092CC06 add [eax-0x7FFFFF1B], al
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x800000E5u); uint8_t a = (uint8_t)(X86_MEM8(ea)); uint8_t b = (uint8_t)(((uint8_t)ctx.eax)); uint8_t r = (uint8_t)(a + b); X86_MEM8(ea) = (uint8_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 0092CC0C mov ecx, 0xE9800000
	{ ctx.ecx = (uint32_t)(0xE9800000u); }
	// 0092CC11 add [eax], al
	{ uint32_t ea = (uint32_t)(ctx.eax); uint8_t a = (uint8_t)(X86_MEM8(ea)); uint8_t b = (uint8_t)(((uint8_t)ctx.eax)); uint8_t r = (uint8_t)(a + b); X86_MEM8(ea) = (uint8_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 0092CC13 add dh, 0x00
	{ uint8_t a = (uint8_t)(((uint8_t)(ctx.edx >> 8))); uint8_t b = (uint8_t)(0x0u); uint8_t r = (uint8_t)(a + b); ctx.edx = (ctx.edx & 0xFFFF00FFu) | ((uint32_t)(uint8_t)(r) << 8); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 0092CC16 add [eax-0x7FFFFF18], al
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x800000E8u); uint8_t a = (uint8_t)(X86_MEM8(ea)); uint8_t b = (uint8_t)(((uint8_t)ctx.eax)); uint8_t r = (uint8_t)(a + b); X86_MEM8(ea) = (uint8_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 0092CC1C les eax, fword ptr [eax]
	x86_trap(ctx, 0x92CC1C, "unimplemented: les eax, fword ptr [eax]");
	// 0092CC1E add [eax-0x7FFFFF24], al
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x800000DCu); uint8_t a = (uint8_t)(X86_MEM8(ea)); uint8_t b = (uint8_t)(((uint8_t)ctx.eax)); uint8_t r = (uint8_t)(a + b); X86_MEM8(ea) = (uint8_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 0092CC24 in eax, dx
	ctx.eax = 0;
	x86_priv(ctx, 0x92CC24, "in");
	// 0092CC25 add [eax], al
	{ uint32_t ea = (uint32_t)(ctx.eax); uint8_t a = (uint8_t)(X86_MEM8(ea)); uint8_t b = (uint8_t)(((uint8_t)ctx.eax)); uint8_t r = (uint8_t)(a + b); X86_MEM8(ea) = (uint8_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 0092CC27 or byte ptr [eax+eax*1], 0x80
	{ uint32_t ea = (uint32_t)(ctx.eax + ctx.eax); uint8_t a = (uint8_t)(X86_MEM8(ea)); uint8_t b = (uint8_t)(0xFFFFFF80u); uint8_t r = (uint8_t)(a | b); X86_MEM8(ea) = (uint8_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 0092CC2C inc edi
	{ uint32_t a = (uint32_t)(ctx.edi);  uint32_t r = (uint32_t)(a + 1); ctx.edi = (uint32_t)(r); of = r == (uint32_t)(1u << 31); zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 0092CC2D add [eax], al
	{ uint32_t ea = (uint32_t)(ctx.eax); uint8_t a = (uint8_t)(X86_MEM8(ea)); uint8_t b = (uint8_t)(((uint8_t)ctx.eax)); uint8_t r = (uint8_t)(a + b); X86_MEM8(ea) = (uint8_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 0092CC2F sub byte ptr [eax+eax*1+0xA78000], 0x00
	{ uint32_t ea = (uint32_t)(ctx.eax + ctx.eax + 0xA78000u); uint8_t a = (uint8_t)(X86_MEM8(ea)); uint8_t b = (uint8_t)(0x0u); uint8_t r = (uint8_t)(a - b); X86_MEM8(ea) = (uint8_t)(r); cf = a < b; of = (uint32_t)(((a ^ b) & (a ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 0092CC37 adc byte ptr [ecx+eax*1], 0x80
	{ uint32_t ea = (uint32_t)(ctx.ecx + ctx.eax); uint8_t a = (uint8_t)(X86_MEM8(ea)); uint8_t b = (uint8_t)(0xFFFFFF80u); uint32_t c0 = cf; uint8_t r = (uint8_t)(a + b + c0); X86_MEM8(ea) = (uint8_t)(r); cf = ((uint64_t)a + b + c0) >> 8 & 1; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 0092CC3C inc ebx
	{ uint32_t a = (uint32_t)(ctx.ebx);  uint32_t r = (uint32_t)(a + 1); ctx.ebx = (uint32_t)(r); of = r == (uint32_t)(1u << 31); zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 0092CC3D add [eax], eax
	{ uint32_t ea = (uint32_t)(ctx.eax); uint32_t a = (uint32_t)(X86_MEM32(ea)); uint32_t b = (uint32_t)(ctx.eax); uint32_t r = (uint32_t)(a + b); X86_MEM32(ea) = (uint32_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 31) & 1; zf = r == 0; sf = (uint32_t)(r >> 31) & 1; pf = X86_PARITY(r); }
	// 0092CC3F or byte ptr [esi], 0x01
	{ uint32_t ea = (uint32_t)(ctx.esi); uint8_t a = (uint8_t)(X86_MEM8(ea)); uint8_t b = (uint8_t)(0x1u); uint8_t r = (uint8_t)(a | b); X86_MEM8(ea) = (uint8_t)(r); cf = 0; of = 0; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 0092CC42 add [eax-0x7FFFFEBB], al
	{ uint32_t ea = (uint32_t)(ctx.eax + 0x80000145u); uint8_t a = (uint8_t)(X86_MEM8(ea)); uint8_t b = (uint8_t)(((uint8_t)ctx.eax)); uint8_t r = (uint8_t)(a + b); X86_MEM8(ea) = (uint8_t)(r); cf = r < a; of = (uint32_t)(((a ^ r) & (b ^ r)) >> 7) & 1; zf = r == 0; sf = (uint32_t)(r >> 7) & 1; pf = X86_PARITY(r); }
	// 0092CC48 bound eax, qword ptr [ecx]
	x86_trap(ctx, 0x92CC48, "unimplemented: bound eax, qword ptr [ecx]");
}
X86_WEAK_FUNC(sub_0092CC03, __imp__sub_0092CC03)

