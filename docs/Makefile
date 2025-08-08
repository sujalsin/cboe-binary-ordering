PANDOC=pandoc
SRC=.
OUT=./out

DOCS=business_overview.md problem_statement.md technical_overview.md build_journal.md resume_highlights.md

all: $(OUT)/Business_Overview.pdf $(OUT)/Problem_Statement.pdf $(OUT)/Technical_Overview.pdf $(OUT)/Build_Journal.pdf $(OUT)/Resume_Highlights.pdf

$(OUT):
	mkdir -p $(OUT)

$(OUT)/Business_Overview.pdf: business_overview.md | $(OUT)
	$(PANDOC) $< -o $@

$(OUT)/Problem_Statement.pdf: problem_statement.md | $(OUT)
	$(PANDOC) $< -o $@

$(OUT)/Technical_Overview.pdf: technical_overview.md | $(OUT)
	$(PANDOC) $< -o $@

$(OUT)/Build_Journal.pdf: build_journal.md | $(OUT)
	$(PANDOC) $< -o $@

$(OUT)/Resume_Highlights.pdf: resume_highlights.md | $(OUT)
	$(PANDOC) $< -o $@

clean:
	rm -rf $(OUT)


