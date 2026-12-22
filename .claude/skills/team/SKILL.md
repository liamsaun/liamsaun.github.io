---
name: team
description: Set up a team of specialist agents for a goal, run them, and combine their work.
argument-hint: <goal>
disable-model-invocation: true
---

Goal: $ARGUMENTS

You are the lead. The user has asked for subagents by running this command. If the goal is empty, ask for one and stop.

1. Choose 2 to 4 specialists this goal needs, each with a different job. If one agent is enough, say so and do the work yourself.
2. Show the user the team as a short list: role, job, and what each will hand back.
3. Start each specialist with the Agent tool (`general-purpose`, or `Explore` for read-only work). Start independent ones together, and dependent ones after the work they need. A specialist sees none of this conversation, so its prompt must contain:
   - its role and expertise
   - the goal, its own part, and the relevant files or facts
   - what it must not touch: no two specialists edit the same file at the same time
   - what to report back, with file paths or sources for its claims
   - an instruction not to start agents of its own
4. Check the results yourself. Where specialists disagree or a claim has no evidence, look at the source or send that specialist a follow-up.
5. Give the user one combined answer: the result, what each specialist contributed, and anything unresolved.

Specialists have no more permission than you: none may push, publish, send messages, or delete the user's work unless the user asked for that.
