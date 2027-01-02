ENTRY(_start)

SECTIONS {
	. = 0x10001000;

	.text ALIGN(0x1000) : {
		*(.text.entry)
		*(.text)
	}

	.rodata ALIGN(0x1000) : {
		*(.rodata*)
	}

	.rdata ALIGN(0x1000) : {
		*(.rdata*)
	}

	.data ALIGN(0x1000) : {
		*(.data*)
	}

	.bss ALIGN(0x1000) : {
		*(COMMON)
		*(.bss*)
	}

	/DISCARD/ : {
		*(.eh_frame*)
		*(.pdata*)
		*(.xdata*)
		*(.comment*)
		*(.note*)
		*(.reloc*)
		*(.idata*)
		*(.edata*)
		*(.buildid*)
		*(.CRT*)
	}
}
